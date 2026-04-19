#include<iostream>
#include<fstream>
int main(){
    std::fstream f;
    f.open("Expense Tracker.txt",std::ios::out);
    if(!f){
        std::cout<<"Error in opening file";
        return 0;
    }
    f<<"Your Expenses...\n";
    f.close();

}