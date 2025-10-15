// Interest_Compounded.cpp This is a program to calculate the interest compounded.
#include <iostream>
#include <iomanip>  
#include <cmath>   

using namespace std;

int main() {
    double principal, rate, interest, amount;
    int timesCompounded;

    // Input section
    cout << "Enter the principal amount: $";
    cin >> principal;

    cout << "Enter the annual interest rate (as a percentage, e.g. 4.25): ";
    cin >> rate;

    cout << "Enter the number of times the interest is compounded per year: ";
    cin >> timesCompounded;

    // Convert interest rate to decimal
    rate = rate / 100.0;

    // Compound interest formula
    amount = principal * pow((1 + (rate / timesCompounded)), timesCompounded);

    // Calculate interest earned
    interest = amount - principal;

    cout << fixed << setprecision(2);
    cout << "\nInterest Rate:      " << (rate * 100) << "%" << endl;
    cout << "Times Compounded:   " << timesCompounded << endl;
    cout << "Principal:          $" << principal << endl;
    cout << "Interest:           $" << interest << endl;
    cout << "Amount in Savings:  $" << amount << endl;

    return 0;
}


