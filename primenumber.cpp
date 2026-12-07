#include <iostream>
#include <limits>

// Return true if n is prime, false otherwise.
bool isPrime(long long n) {
    if (n < 2) {
        return false;
    }

    // Checking i * i <= n avoids testing every number up to n.
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    while (true) {
        std::cout << "Enter an integer (or q to quit): ";

        long long number;
        std::cin >> number;

        if (std::cin.fail()) {
            // Check whether the user entered q to quit.
            std::string command;

            // Put the failed input back into a string and examine it.
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin >> command;

            if (command == "q" || command == "Q") {
                break;
            }

            std::cout << "Error: please enter a valid integer or q to quit.\n";
            continue;
        }

        // Clear any extra text left on the input line.
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (isPrime(number)) {
            std::cout << "Prime\n";
        } else {
            std::cout << "Not prime\n";
        }
    }

    return 0;
}
