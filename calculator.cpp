#include <iostream>
#include <cmath>

using namespace std;

int main() 
{
    double num = 1;
    while(num == 1)
    {
        cout << "\nThis is a calculator that can do multiplication, division, addition and subtraction\n";
        double ui1;
        cout << "Please enter a number or decimal: ";
        std::cin >> ui1;
        char ui2;
        cout << "Please enter a mathmatical operator: ";
        std::cin >> ui2;
        double ui3;
        cout << "Please enter another number or decimal: ";
        std::cin >> ui3;
        if (ui2 == '*')
        {
            cout << ui1 * ui3;
        }
        else if (ui2 == '/')
        {
            cout << ui1 / ui3;
        }
        else if (ui2 == '+')
        {
            cout << ui1 + ui3;
        }
        else if (ui2 == '-')
        {
            cout << ui1 - ui3;
        }
        else if (ui2 == '^')
        {
            cout << pow(ui1, ui3);
        }
        else if(ui2 == '@')
        {
            cout << "Which number do you want to round: num1 or num2: \n";
            string wn;
            cin >> wn;
            if(wn == "num1")
            {
                cout << round(ui1);
            }
            else if(wn == "num2")
            {
                cout << round(ui3);
            }
        }
        else
        {
            cout << "Error: Invalid input\n";
        }
    }
}