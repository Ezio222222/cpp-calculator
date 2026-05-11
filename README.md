C++ Calculator Project

A simple command-line calculator built in C++ using Object-Oriented Programming (OOP).
This project demonstrates the use of classes, functions, loops, and arithmetic operations.

Features

This calculator supports:

➕ Addition
➖ Subtraction
✖️ Multiplication
➗ Division
🧮 Modulus (using fmod for floating-point support)

The program allows users to perform multiple calculations in a loop until they choose to exit.

Code Structure
Class: Calculater

Contains methods for:

Method	        Description
add()	          Returns sum of two numbers
sub()	          Returns difference
multiply()	    Returns product
divide()	      Returns quotient
mod()	          Returns modulus using fmod()

Main Function
-------------
Displays menu
Takes user input
Calls the appropriate function
Repeats until the user chooses to stop


🛠 Technologies Used
C++ (OOP)
Standard Library
cmath (for fmod)



Example output
--------------
Two numbers normal Calculator
-------------------------------
1. Addition
2. Substraction
3. Multiplication
4. Division
5. Modulus(two integer only)
Enter Function number : 1
Enter first number : 10
Enter second number : 5
------------------
Addition = 15
Do you want to calculate again? (y/n)



License
---------
This project is open-source and free to use.
