#include<iostream>
#include<fstream>
#include<string>

int main(){
    std::string date, name;
    int amount;
    int choice, subchoice;
    char op;
    std::fstream f;

    std::string months[] = {"Jan","Feb","Mar","Apr","May","Jun",
                            "Jul","Aug","Sep","Oct","Nov","Dec"};

    while(true){

        std::cout<<"\n===== Expense Tracker =====\n";
        std::cout<<"1. Add Expense\n";
        std::cout<<"2. View Expenses\n";
        std::cout<<"3. Exit\n";
        std::cout<<"Enter choice: ";
        std::cin>>choice;

        // -------- ADD EXPENSE --------
        if(choice == 1){
            f.open("Expense Tracker.txt", std::ios::app);

            if(!f){
                std::cout<<"Error opening file\n";
                continue;
            }

            op = 'y';

            while(op=='y' || op=='Y'){
                std::cin.ignore(1000,'\n');

                std::cout<<"Enter Date (DD-MM-YYYY): ";
                std::getline(std::cin,date);

                std::cout<<"Enter Purpose: ";
                std::getline(std::cin,name);

                std::cout<<"Enter Amount: ";
                std::cin>>amount;

                f<<date<<"||"<<name<<"||"<<amount<<std::endl;

                std::cout<<"Add more? (Y/N): ";
                std::cin>>op;
            }

            f.close();
        }

        // -------- VIEW MENU --------
        else if(choice == 2){

            std::cout<<"\n--- View Expenses ---\n";
            std::cout<<"1. Monthly\n";
            std::cout<<"2. Yearly\n";
            std::cout<<"3. All\n";
            std::cout<<"Enter choice: ";
            std::cin>>subchoice;

            // -------- MONTHLY --------
            if(subchoice == 1){
                f.open("Expense Tracker.txt", std::ios::in);

                if(!f){
                    std::cout<<"No records found\n";
                    continue;
                }

                std::string input_month_name, input_year;
                std::cout<<"Enter Month (Jan/Feb/...): ";
                std::cin>>input_month_name;

                std::cout<<"Enter Year (YYYY): ";
                std::cin>>input_year;

                std::string input_month = "";

                for(int i=0; i<12; i++){
                    if(input_month_name == months[i]){
                        if(i+1 < 10)
                            input_month = "0" + std::to_string(i+1);
                        else
                            input_month = std::to_string(i+1);
                    }
                }

                if(input_month == ""){
                    std::cout<<"Invalid month!\n";
                    f.close();
                    continue;
                }

                std::string line;
                int total = 0;
                bool found = false;

                std::cout<<"\n--- "<<input_month_name<<" "<<input_year<<" ---\n";

                while(std::getline(f,line)){

                    if(line.empty()) continue; // safety

                    std::string d = line.substr(0,10);

                    std::string month = d.substr(3,2);
                    std::string year  = d.substr(6,4);

                    if(month == input_month && year == input_year){
                        std::cout<<line<<std::endl;

                        int pos = line.rfind("||");
                        if(pos == std::string::npos) continue;

                        std::string amt = line.substr(pos+2);

                        try{
                            total += std::stoi(amt);
                        }
                        catch(...){
                            std::cout<<"Skipping bad line: "<<line<<std::endl;
                        }

                        found = true;
                    }
                }

                if(found)
                    std::cout<<"Total: "<<total<<std::endl;
                else
                    std::cout<<"No records found\n";

                f.close();
            }

            // -------- YEARLY --------
            else if(subchoice == 2){
                f.open("Expense Tracker.txt", std::ios::in);

                if(!f){
                    std::cout<<"No records found\n";
                    continue;
                }

                std::string input_year;
                std::cout<<"Enter Year (YYYY): ";
                std::cin>>input_year;

                std::string line;
                int total = 0;
                bool found = false;

                std::cout<<"\n--- Year "<<input_year<<" ---\n";

                while(std::getline(f,line)){

                    if(line.empty()) continue;

                    std::string d = line.substr(0,10);
                    std::string year = d.substr(6,4);

                    if(year == input_year){
                        std::cout<<line<<std::endl;

                        int pos = line.rfind("||");
                        if(pos == std::string::npos) continue;

                        std::string amt = line.substr(pos+2);

                        try{
                            total += std::stoi(amt);
                        }
                        catch(...){
                            std::cout<<"Skipping bad line: "<<line<<std::endl;
                        }

                        found = true;
                    }
                }

                if(found)
                    std::cout<<"Total: "<<total<<std::endl;
                else
                    std::cout<<"No records found\n";

                f.close();
            }

            // -------- ALL --------
            else if(subchoice == 3){
                f.open("Expense Tracker.txt", std::ios::in);

                if(!f){
                    std::cout<<"No records found\n";
                    continue;
                }

                std::string line;
                int total = 0;

                std::cout<<"\n--- All Expenses ---\n";

                while(std::getline(f,line)){

                    if(line.empty()) continue;

                    std::cout<<line<<std::endl;

                    int pos = line.rfind("||");
                    if(pos == std::string::npos) continue;

                    std::string amt = line.substr(pos+2);

                    try{
                        total += std::stoi(amt);
                    }
                    catch(...){
                        std::cout<<"Skipping bad line: "<<line<<std::endl;
                    }
                }

                std::cout<<"Total: "<<total<<std::endl;

                f.close();
            }

            else{
                std::cout<<"Invalid option\n";
            }
        }

        // -------- EXIT --------
        else if(choice == 3){
            std::cout<<"Exited\n";
            break;
        }

        else{
            std::cout<<"Invalid choice\n";
        }
    }

    return 0;
}