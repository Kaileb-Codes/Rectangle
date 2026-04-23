// Rectangle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    int num, crash, crash2;
    int i = 0;
    std::string name;
    std::string name2;
    std::cout << "How many regions?\n";
    std::cin >> num;
    while (i < num) {
        if (i == 0) {
            std::cout << "What is the name of the first region\n";
            std::cin >> name;
            std::cout << "How many crashes did it have?\n";
            std::cin >> crash;
            if (crash == 0) {
                std::cout << "It must have at least 1 crash\n";
            }
            else {
                i++;
            }
        }
        else {
            std::cout << "What is the name of the next region\n";
            std::cin >> name2;
            std::cout << "How many crashes did it have?\n";
            std::cin >> crash2;
            if (crash2 == 0) {
                std::cout << "It must have at least 1 crash\n";
            }
            else if (crash2 < crash) {
                name = name2;
                crash = crash2;
                i++;
            }
            else {
                i++;
            }
        }
        
    }
    std::cout << "The region with the fewest crashes is " << name << " and it had " << crash << " accidents";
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
