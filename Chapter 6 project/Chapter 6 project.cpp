// Chapter 6 project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>

double validateInput();
double calculateRetailPrice(double,double);
void displayPrice(double);

int main()
{
    std::cout << "Retail price Program\n";

    char con;

    do {
        double wholesale, markup, retail;
        std::cout << "Enter a wholesale price\n";
        wholesale = validateInput();
        std::cout << "Enter a markup\n";
        markup = validateInput();

        retail = calculateRetailPrice(markup, wholesale);

        displayPrice(retail);

        std::cout << "do you wnat to contiue?(y for yese)";
        std::cin >> con;
    } while (con == 'y');


    return 0;
}

/// <summary>
///Take user input
///Check if input is negative
///Keep taking input until it is positive
/// </summary>
/// <returns>Valid input from user</returns>
double validateInput()
{
    int num;
    std::cout << " Please enter a positive number:";
    std::cin >> num;
    while (num < 0)
    {
        std::cout << "Number must be postive:";
        std::cin >> num;
    }
    return num;
}

/// <summary>
/// Calculates the retail price
/// </summary>
/// <param name="markup">Mark up Percent</param>
/// <param name="wholeSale">Whole Sale Price</param>
/// <returns>Retail Price</returns>
double calculateRetailPrice(double markup, double wholeSale)
{
    return wholeSale*(1+markup/100);
}
void displayPrice(double retailPrice)
{
    std::cout << std::setprecision(2)<<std::fixed<<std::showpoint;
    std::cout << "The retail price of the item is " << retailPrice<<std::endl;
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
