// Rectangle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    int judge1, judge2, judge3,judge4, judge5;
    double average;
    int max = -1;
    int min = 11;
    std::cout << "What is the score of judge 1?\n";
    std::cin >> judge1;
    if (judge1 > max) {
        max = judge1;
    }
    if (judge1 < min) {
        min = judge1;
    }
    std::cout << "What is the score of judge 2?\n";
    std::cin >> judge2;
    if (judge2 > max) {
        max = judge2;
    }
    if (judge2 < min) {
        min = judge2;
    }
    std::cout << "What is the score of judge 3?\n";
    std::cin >> judge3;
    if (judge3 > max) {
        max = judge3;
    }
    if (judge3 < min) {
        min = judge3;
    }
    std::cout << "What is the score of judge 4?\n";
    std::cin >> judge4;
    if (judge4 > max) {
        max = judge4;
    }
    if (judge4 < min) {
        min = judge4;
    }
    std::cout << "What is the score of judge 5?\n";
    std::cin >> judge5;
    if (judge5 > max) {
        max = judge5;
    }
    if (judge5 < min) {
        min = judge5;
    }
    average = judge1 + judge2 + judge3 + judge4 + judge5 - min - max;
    average = average / 3;
    std::cout << "The average score is " << average;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
