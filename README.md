# Expense Tracker (C++)

## Overview

This project is a console-based Expense Tracker developed using C++. It allows users to record and manage their daily expenses efficiently using file handling. The application provides options to view expenses in different formats such as monthly, yearly, and complete records.

---

## Features

* Add new expense records
* View all stored expenses
* View expenses filtered by month and year
* View expenses filtered by year
* Automatic calculation of total expenses
* Handles invalid or incomplete data entries safely

---

## Technologies Used

* C++
* Standard Template Library (STL)
* File Handling (`fstream`)

---

## Data Storage Format

All expense records are stored in a text file using the following format:

DD-MM-YYYY||Purpose||Amount

### Example:

20-09-2025||College Fees||30000
30-09-2025||Mobile||20000

---

## Program Structure

The application follows a menu-driven approach:

1. Add Expense
2. View Expenses

   * Monthly
   * Yearly
   * All
3. Exit

---

## How to Compile and Run

### Compilation:

```bash
g++ reportexpense.cpp -o reportexpense
```

### Execution:

```bash
.\reportexpense
```

---

## Key Concepts Demonstrated

* File input and output operations
* String parsing and manipulation
* Data filtering based on conditions
* Exception handling using try-catch
* Structured and modular program design

---

## Sample Output

![Program Output](image/Output Image.png)

---

## Limitations

* Console-based interface only
* Manual input format must be followed strictly
* No database integration

---

## Future Enhancements

* Category-wise expense analysis
* Search functionality
* Edit and delete options
* Graphical user interface (GUI)
* Data visualization features

---

## Author

Santhosh

---

## License

This project is intended for educational purposes.
