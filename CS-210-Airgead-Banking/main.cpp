#include "InvestmentCalculator.h"

#include <cctype>
#include <cmath>
#include <exception>
#include <iostream>
#include <sstream>
#include <string>

// Gets and validates a positive decimal number from the user.
double getPositiveDouble(const std::string& t_prompt) {
    std::string input;
    double value = 0.0;

    while (true) {
        std::cout << t_prompt;
        std::getline(std::cin, input);

        std::stringstream inputStream(input);

        if (inputStream >> value) {
            inputStream >> std::ws;

            if (inputStream.eof() && std::isfinite(value) && value > 0.0) {
                return value;
            }
        }

        std::cout << "Invalid input. Please enter a number greater than zero.\n";
    }
}

// Gets and validates a positive whole number from the user.
int getPositiveInteger(const std::string& t_prompt) {
    std::string input;
    int value = 0;

    while (true) {
        std::cout << t_prompt;
        std::getline(std::cin, input);

        std::stringstream inputStream(input);

        if (inputStream >> value) {
            inputStream >> std::ws;

            if (inputStream.eof() && value > 0) {
                return value;
            }
        }

        std::cout << "Invalid input. Please enter a whole number greater than zero.\n";
    }
}

// Pauses the program until the user presses Enter.
void waitForEnter() {
    std::string unusedInput;
    std::cout << "Press Enter to continue . . .";
    std::getline(std::cin, unusedInput);
}

// Gets and validates the user's choice to run the program again.
char getRunAgainChoice() {
    std::string input;

    while (true) {
        std::cout << "\nDo You Want to test with another values ? (Y/N): ";
        std::getline(std::cin, input);

        std::stringstream inputStream(input);
        char choice = 'N';

        if (inputStream >> choice) {
            inputStream >> std::ws;
            choice = static_cast<char>(
                std::toupper(static_cast<unsigned char>(choice)));

            if (inputStream.eof() && (choice == 'Y' || choice == 'N')) {
                return choice;
            }
        }

        std::cout << "Invalid choice. Please enter Y or N.\n";
    }
}

int main() {
    char runAgain = 'Y';

    while (runAgain == 'Y') {
        std::cout << "**********************************\n";
        std::cout << "********** Data Input ************\n";

        const double initial_Investment =
            getPositiveDouble("Initial Investment: $");
        const double monthly_Deposit =
            getPositiveDouble("Monthly Deposit: $");
        const double annual_interest_rate =
            getPositiveDouble("Annual Interest: %");
        const int number_of_years =
            getPositiveInteger("Number of Years: ");

        try {
            InvestmentCalculator calculator(initial_Investment,
                                            monthly_Deposit,
                                           annual_interest_rate,
                                               number_of_years);

            calculator.displayInputSummary();
            waitForEnter();
            calculator.displayReportWithoutMonthlyDeposits();
            calculator.displayReportWithMonthlyDeposits();
        }
        catch (const std::exception& error) {
            std::cout << "The report could not be created: "
                      << error.what() << '\n';
        }

        runAgain = getRunAgainChoice();
        std::cout << '\n';
    }

    std::cout << "Thank you for using the Airgead Banking investment calculator.\n";
    return 0;
}
