// Rectangle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    int rooms;
    double price, feet, total, paint, labor;
    double totalPaint = 0;
    double totalLabor = 0;
    int i = 0;
    std::cout << "How many rooms are there?\n";
    std::cin >> rooms;
    std::cout << "How much does a gallon of paint cost?\n";
    std::cin >> price;
    while (i < rooms) {
        std::cout << "How many square feet of wall space are in room " << i + 1 << "?\n";
        std::cin >> feet;
        paint = feet / 110;
        labor = (feet / 110) * 8;
        totalPaint = totalPaint + (paint * price);
        totalLabor = totalLabor + (labor * 25);
        i++;
        if (i == rooms) {
            std::cout << "You used " << totalPaint / price << " gallons of paint\n";
            std::cout << "You needed " << totalLabor / 25 << " hours of work to do this job\n";
            std::cout << "You spent $" << totalPaint << " on paint\n";
            std::cout << "You spent $" << totalLabor << " on labor costs\n";
            total = totalLabor + totalPaint;
            std::cout << "You spent $" << total << " total\n";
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
