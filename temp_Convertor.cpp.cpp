#include <iostream>
#include <cmath>

int main()
{   
    double temp;
    char unit;
    std::cout << "************** TEMPERATURE CONVERTOR **************\n";
    std::cout << "What You want to convert? :\n";
    std::cin >> unit ;
    
    if(unit == 'F' || unit == 'f'){
        double newTemp;
        std::cout << "Enter Temperature In Celcius:\n";
        std::cin >> temp;
        
        newTemp = (1.8 * temp) + 32;
        
        std::cout << "Your Temperature in Fahrenheit is :" << newTemp << "\n";
    } else if (unit == 'C' || unit == 'c'){
        double newTemp;
        std::cout << "Enter Temperature In Fahrenheit :\n";
        std::cin >> temp;
        newTemp = (temp - 32) / 1.8;
        std::cout << "Your Temperature in Celcius is :" << newTemp << "\n";
    } else {
        std::cout << "Enter A valid unit only Eiter 'F' or 'C' \n";
    }
    return 0;
}