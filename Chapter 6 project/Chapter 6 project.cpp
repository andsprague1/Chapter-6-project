// Chapter 6 project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>

double validateInput();

void getNewDivision(int i, double& highestValue, int& divNum);

int main()
{
    int numberOfdivisions = validateInput();
    double highestValue=0;
    int highestDivNum = 0;
    for (int i = 1; i <= numberOfdivisions; i++)
    {
        getNewDivision(i, highestValue, highestDivNum);
    }
    std::cout << "The highest earning division was division "<<highestDivNum;
    return 0;
}

void getNewDivision(int i, double& highestValue,int&highestDivNum)
{
    double divisionMoney;
    std::cout << "Please enter the dollar value for Division " << i;

    divisionMoney = validateInput();
    if (divisionMoney > highestValue)
    {
        highestValue = divisionMoney;
        highestDivNum = i;
    }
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

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
