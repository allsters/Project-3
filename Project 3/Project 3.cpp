// Random_Numbers.cpp : this program demonstrates the use of random number generation in C++ using addition.
#include <iostream>
#include <random>   // for random number generation
using namespace std;

int main() {
    int num1, num2, sum;
    char student;

    // Create a random number generator
    random_device rd;                                 // seed
    mt19937 gen(rd());                                // Mersenne Twister engine
    uniform_int_distribution<int> dist(1, 100);       // numbers between 1 and 100

    // Generate two random numbers
    num1 = dist(gen);
    num2 = dist(gen);

    // Calculate the correct sum
    sum = num1 + num2;

    // Display the math problem
    cout << "What is " << num1 << " + " << num2 << " ?\n";
    cout << "Press Enter when you're ready to see the answer...";

    // Clear any leftover newline in the buffer
    cin.get(student);

    // Pause the program until the user presses Enter
    cin.get(student);

    // Display the correct answer
    cout << "\nThe answer is " << sum << endl;

    return 0;
}

