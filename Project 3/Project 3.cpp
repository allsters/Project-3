// This program calculates the amount of ingredients needed to make a specified number of cookies
#include <iostream>
#include <iomanip>  // for setprecision
using namespace std;

int main() {
    // Ingredient amounts for 48 cookies
    const double sugarPerCookie = 1.5 / 48.0;
    const double butterPerCookie = 1.0 / 48.0;
    const double flourPerCookie = 2.75 / 48.0;

    double numCookiesWanted;
    double sugarNeeded, butterNeeded, flourNeeded;

    // Ask the user how many cookies they want to make
    cout << "How many cookies do you want to make? ";
    cin >> numCookiesWanted;

    sugarNeeded = sugarPerCookie * numCookiesWanted;
    butterNeeded = butterPerCookie * numCookiesWanted;
    flourNeeded = flourPerCookie * numCookiesWanted;

    
    cout << fixed << setprecision(2);
    cout << "\nTo make " << numCookiesWanted << " cookies you will need:\n";
    cout << sugarNeeded << " cups of sugar\n";
    cout << butterNeeded << " cups of butter\n";
    cout << flourNeeded << " cups of flour\n";

    return 0;
}
