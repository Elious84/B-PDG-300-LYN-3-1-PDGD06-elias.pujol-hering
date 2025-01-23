#include <iomanip>
#include <iostream>
#include <sstream>
#include <stdlib.h>
#include <string>

void convertTemperature(const std::string &input)
{
    std::istringstream arg(input);
    double temperature;
    std::string scale;

    arg >> temperature >> scale;

    if (scale == "Celsius") {
        double fahrenheit = (temperature * 1.8) + 32;
        std::cout << std::setw(16) << std::fixed << std::setprecision(3)
                  << std::setw(16) << fahrenheit << std::setw(16)
                  << "Fahrenheit" << std::endl;
    } else if (scale == "Fahrenheit") {
        double celsius = (5.0 / 9.0) * (temperature - 32);
        std::cout << std::setw(16) << std::fixed << std::setprecision(3)
                  << std::setw(16) << celsius << std::setw(16) << "Celsius"
                  << std::endl;
    } else {
        return;
    }
}

int main()
{
    std::string line;

    while (std::getline(std::cin, line)) {
        convertTemperature(line);
    }

    return 0;
}
