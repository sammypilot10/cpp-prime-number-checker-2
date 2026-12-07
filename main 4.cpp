#include <iomanip>
#include <iostream>
#include <limits>

int main() {
    // Print decimal temperatures and results with exactly two decimal places.
    std::cout << std::fixed << std::setprecision(2);

    std::cout << "Celsius to Fahrenheit Converter\n";

    while (true) {
        std::cout << "Enter a temperature in Celsius (or q to quit): ";

        double celsius;

        // Reading into a double also accepts negative temperatures and decimals.
        if (!(std::cin >> celsius)) {
            // A character such as q may be typed to exit; abc is invalid input.
            std::cin.clear();

            std::string enteredText;
            std::cin >> enteredText;

            if (enteredText == "q" || enteredText == "Q") {
                std::cout << "Goodbye!\n";
                break;
            }

            std::cout << "Error: please enter a number or 'q' to quit.\n";
            continue;
        }

        double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
        std::cout << celsius << " C = " << fahrenheit << " F\n";
    }

    return 0;
}
