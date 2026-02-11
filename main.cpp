#include <iostream>

int main() {
    double celsius;

    // 1. Ask the user to input a temperature in Celsius
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    // 2. Convert to Fahrenheit
    double fahrenheit = (celsius * 1.8) + 32;

    // 3. Output the result
    std::cout << celsius << "°C = " << fahrenheit << "°F\n";

    // 4. Bonus: print "Freezing!" or "Hot!" if applicable
    if (celsius < 0) {
        std::cout << "Freezing!\n";
    } else if (celsius > 30) {
        std::cout << "Hot!\n";
    }

    return 0;
}