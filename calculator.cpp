#include <iostream>
#include <cmath>
#include <string>
#include <array>
#include <vector>

int main() 
{
    std::string Mode = "Empty";
    while(Mode == "Empty")
    {
        std::cout << "This is a universal calculator.\n";
        std::cout << "Choose the mode: ";
        std::getline(std::cin, Mode);
        while(Mode == "Math")
        {
            double ui1;
            std::string ui2;
            double ui3;
            std::cout << "\nPlease enter a number or deciaml: ";
            std::cin >> ui1;
            std::cout << "Please enter an operator: ";
            std::cin >> ui2;
            std::cout << "Please enter another number or decimal: " ;
            std::cin >> ui3;
            if (ui2 == "*")
            {
                std::cout << ui1 * ui3;
            }
            else if(ui2 == "sqrt")
            {
                std::cout << "Num1: " << std::sqrt(ui1) << "\n";
                std::cout << "Num1: " << std::sqrt(ui3);
            }
            else if(ui2 == "abs")
            {
                std::cout << "Num1: " << std::abs(ui1) << "\n";
                std::cout << "Num3: " << std::abs(ui3);
            }
            else if(ui2 == "pow")
            {
                std::cout << std::pow(ui1, ui3);
            }
            else if(ui2 == "max")
            {
                std::cout << std::max(ui1, ui3);
            }
            else if(ui2 == "min")
            {
                std::cout << std::min(ui1, ui3);
            }
            else if(ui2 == "fmod")
            {
                std::cout << std::fmod(ui1, ui3);
            }
            else if(ui2 == "sin")
            {
                std::cout << "Num1: " << std::sin(ui1) << "\n";
                std::cout << "Num2: " << std::sin(ui3);
            }
            else if(ui2 == "cos")
            {
                std::cout << "Num1: " << std::cos(ui1) << "\n";
                std::cout << "Num2: " << std::cos(ui3);
            }
            else if(ui2 == "tan")
            {
                std::cout << "Num1: " << std::tan(ui1) << "\n";
                std::cout << "Num2: " << std::tan(ui3);
            }
            else if(ui2 == "asin")
            {
                std::cout << "Num1: " << std::asin(ui1) << "\n";
                std::cout << "Num2: " << std::asin(ui3);
            }
            else if(ui2 == "acos")
            {
                std::cout << "Num1: " << std::acos(ui1) << "\n";
                std::cout << "Num2: " << std::acos(ui3);
            }
            else if(ui2 == "atan")
            {
                std::cout << "Num1: " << std::atan(ui1) << "\n";
                std::cout << "Num2: " << std::atan(ui3);
            }
            else if(ui2 == "exp")
            {
                std::cout << "Num1: " << std::exp(ui1) << "\n";
                std::cout << "Num2: " << std::exp(ui3);
            }
            else if(ui2 == "log")
            {
                std::cout << "Num1: " << std::log(ui1) << "\n";
                std::cout << "Num2: " << std::log(ui3);
            }
            else if( ui2 == "PI")
            {
                std::cout << M_PI;
            }
            else if(ui2 == "tgamma")
            {
                std::cout << "Num1: " << std::tgamma(ui1) << "\n";
                std::cout << "Num2: " << std::tgamma(ui3);
            }
            else if(ui2 == "ceil")
            {
                std::cout << "Num1: " << std::ceil(ui1) << "\n";
                std::cout << "Num2: " << std::ceil(ui3);
            }
            else if(ui2 == "floor")
            {
                std::cout << "Num1: " << std::floor(ui1) << "\n";
                std::cout << "Num2: " << std::floor(ui3);
            }
            else if (ui2 == "/")
            {
                std::cout << ui1 / ui3;
            }
            else if (ui2 == "+")
            {
            std::cout << ui1 + ui3; 
            }
            else if (ui2 == "-")
            {
                std::cout << ui1 - ui3;
            }
            else if (ui2 == "^")
            {
                std::cout << pow(ui1, ui3);
            }
            else if(ui2 == "@")
            {
                std::cout << "Num1: " << std::round(ui1) << "\n";
                std::cout << "Num2: " << std::round(ui3);
            }
            else if(ui2 == "%")
            {
                std::cout << "choose a number: \n";
                double ui1;    std::cin >> ui1;
                std::cout << "choose another number: \n";
                double ui3;    std::cin >> ui3;
                std::cout << "Do you want percent diff/percent: ";
                {
                    std::string Dale;   std::cin >> Dale;
                    if(Dale == "%")
                    {
                        if(ui1 > ui3)
                        {
                            double Hank = ui1 - ui3 / ui3 * 100;
                            std::cout << Hank;
                        }
                        else if(ui1 < ui3)
                        {
                            double Hank = ui3 - ui1;
                            double Bill = Hank / ui1;
                            std::cout << Bill * 100;
                        }
                    }
                    else if(Dale == "%%")
                    {
                        if(ui1 > ui3)
                        {
                            std::cout << ui1 / 100 * ui3;
                        }
                        else if(ui1 < ui3)
                        {
                            std::cout << ui3 / 100 * ui1;
                        }
                    }
                }
            }
            else if(ui2 == "exit")
            {
                Mode = "Empty";
            }
        }
        while(Mode == "Physics" || Mode == "physics")
        {
            std::cout << "Physics mode active. Please enter a subsect: ";
            std::string Subsect;    std::getline(std::cin, Subsect);
            std::cout << "\n";
            while(Subsect == "FPM" || Subsect == "fpm")
            {
                std::cout << "\nForce pairs momentum calculator active.\n";
                std::cout << "Please enter the first objects initial mass: ";
                double Initial_mass1;  std::cin >> Initial_mass1;
                std::cout << "Please enter the first objects initial speed per second: ";
                double Initial_velocity1;  std::cin >> Initial_velocity1;
                std::cout << "Please enter the second objects mass: ";
                double Initial_mass2;  std::cin >> Initial_mass2;
                std::cout << "Please enter the second objects initial speed per second: ";
                double Initial_velocity2;  std::cin >> Initial_velocity2;
                double a = Initial_mass1 * Initial_velocity1;
                double b = Initial_mass2 * Initial_velocity2;
                double c = a + b;
                double d = Initial_mass1 + Initial_mass2;
                double Final_velocity = c / d;
                std::cout << Final_velocity << "\nWant to go again? y/n: ";
                char Cont = '0';
                if(Cont == 'n' || Cont == 'N')
                {
                    Mode = "Empty";
                }
                else if(Cont == 'y' || Cont == 'Y')
                {
                    Subsect = "FPM";
                }   
            }
        }
        while(Mode == "Randnumgen" || Mode == "Randomnumgen" || Mode == "randnumgen" || Mode == "randomnumgen")
        {
            int randnumcap;
            std::cout << "\nPlease enter the random int number cap: ";
            std::cin >> randnumcap;
            std::cout << "Random number: " << std::rand() % randnumcap;
            std::cout << "\nWant to go againt? y/n: ";
            char Cont;
            std::cin >> Cont;
            if(Cont == 'n' || Cont == 'N')
            {
                Mode = "Empty";
            }
            else if(Cont == 'y' || Cont == 'Y')
            {
                Mode = "Randnumgen";
            }     
        }
        while(Mode == "Mechanical engineering" || Mode == "mechanical engineering" || Mode == "mechanical Engineering" || Mode == "Mechanical Engineering")
        {
            std::cout << "Please enter sebsect: ";
            std::string Subsect; 
            std::cin >> Subsect;
            if(Subsect == "Torque" || Subsect == "torque")
            {
                double dist_from_pivot;
                std::cout << "Please enter the distance from the pivot point: ";
                std::cin >> dist_from_pivot;
                std::cout << "Please enter the magnitude of the force";
                double mag_of_force;
                std::cin >> mag_of_force;
                double ang_fv_la;
                std::cout << "Please enter the angle between the force vector and lever arm: ";
                std::cin >> ang_fv_la;
                double Torque = dist_from_pivot * mag_of_force * std::sin(ang_fv_la);
                std::cout << Torque;
            }
        }
        while(Mode == "Electrical engineering" || Mode == "electrical engineering" || Mode == "Electrical Engineering" || Mode == "electrical Engineering")
        {
            std::string Subsect;
            std::cout << "Please enter a subsection of electrical engineering: ";
            std::getline(std::cin, Subsect);
            if(Subsect == "Ohms law" || Subsect == "ohms law")
            {
                double voltage = 0;
                double current = 0;
                double resistance = 0;
                std::string Ohms_law;
                std::cout << "Please enter the form of ohms law: ";
                std::getline(std::cin, Ohms_law);
                if(Ohms_law == "Current" || Ohms_law == "current")
                {
                    std::cout << "Please enter the circuits E.M.F in voltage: ";
                    std::cin >> voltage;
                    std::cout << "Please enter the circuits resistance in ohms: ";
                    std::cin >> resistance;
                    current = voltage / resistance;
                    std::cout << "The current in amperes is " << current << std::endl;
                }
                else if(Ohms_law == "Voltage" || Ohms_law == "voltage")
                {
                    std::cout << "Please enter circuits current in amperes: ";
                    std::cin >> current;
                    std::cout << "Please enter the circuits resistance in ohms: ";
                    std::cin >> resistance;
                    voltage = current * resistance;
                    std::cout << "The E.M.F in volts is " << voltage << std::endl;
                }
            }
            else if(Subsect == "exit" || Subsect == "Exit")
            {
                Mode = "Empty";
            }
        }
    }
