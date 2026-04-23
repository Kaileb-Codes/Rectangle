// Rectangle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    double length, width, perimeter, area;
    char key;
    int exit = 0;
    while (exit < 1) {
        std::cout << "What is the length?\n";
        std::cin >> length;
        // takes in length
        if (length <= 0) {
            std::cout << "Try again\n";
        }
        else {
            std::cout << "What is the width?\n";
            std::cin >> width;
            //takes in width
            if (width <= 0) {
                std::cout << "Try again\n";
            }
            else {
                //time to calculate the area and perimeter
                perimeter = (length * 2) + (width * 2);
                area = length * width;
                std::cout << "The Perimeter is " << perimeter << "\n";
                std::cout << "The Area is " << area << "\n";
                std::cout << "Would you like to continue, (Y/N)?\n";
                std::cin >> key;
                if (key == 78 || key == 110) {
                    exit++;
                }

            }
        }
    }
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
