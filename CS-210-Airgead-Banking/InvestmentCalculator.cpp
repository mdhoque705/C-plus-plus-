#include "InvestmentCalculator.h"

#include <iomanip>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

namespace {

    // Converts a number into a dollar amount with two decimal places.
    std::string formatMoney(double t_amount) {
        std::ostringstream output;

        output << '$'
            << std::fixed
            << std::setprecision(2)
            << t_amount;

        return output.str();
    }

} // namespace

InvestmentCalculator::InvestmentCalculator(
    double t_initialInvestment,
    double t_monthlyDeposit,
    double t_annualInterestRate,
    int t_numberOfYears)
    : m_initialInvestment(t_initialInvestment),
    m_monthlyDeposit(t_monthlyDeposit),
    m_annualInterestRate(t_annualInterestRate),
    m_numberOfYears(t_numberOfYears) {

    if (m_initialInvestment <= 0.0 ||
        m_monthlyDeposit <= 0.0 ||
        m_annualInterestRate <= 0.0 ||
        m_numberOfYears <= 0) {

        throw std::invalid_argument(
            "All investment values must be greater than zero.");
    }
}

// Displays the values entered by the user.
void InvestmentCalculator::displayInputSummary() const {
    std::cout << "\n**********************************\n";
    std::cout << "********** Data Input ************\n";

    std::cout << "Initial Investment Amount: "
        << formatMoney(m_initialInvestment)
        << '\n';

    std::cout << "Monthly Deposit: "
        << formatMoney(m_monthlyDeposit)
        << '\n';

    std::cout << "Annual Interest: "
        << std::fixed
        << std::setprecision(2)
        << m_annualInterestRate
        << "%\n";

    std::cout << "Number of Years: "
        << m_numberOfYears
        << '\n';
}

// Displays the report without additional monthly deposits.
void InvestmentCalculator::displayReportWithoutMonthlyDeposits() const {
    displayReport(
        0.0,
        "Balance and Interest Without Additional Monthly Deposits"
    );
}

// Displays the report with additional monthly deposits.
void InvestmentCalculator::displayReportWithMonthlyDeposits() const {
    displayReport(
        m_monthlyDeposit,
        "Balance and Interest With Additional Monthly Deposits"
    );
}

// Calculates and displays yearly balances and earned interest.
void InvestmentCalculator::displayReport(
    double t_monthlyDeposit,
    const std::string& t_reportTitle) const {

    double closingBalance = m_initialInvestment;

    const double monthlyInterestRate =
        (m_annualInterestRate / 100.0) / 12.0;

    std::cout << '\n'
        << t_reportTitle
        << '\n';

    std::cout << std::string(74, '=')
        << '\n';

    std::cout << std::left
        << std::setw(10)
        << "Year"
        << std::right
        << std::setw(27)
        << "Year End Balance"
        << std::setw(32)
        << "Year End Earned Interest"
        << '\n';

    std::cout << std::string(74, '-')
        << '\n';

    for (int year = 1; year <= m_numberOfYears; ++year) {
        double yearEndEarnedInterest = 0.0;

        for (int month = 1; month <= 12; ++month) {
            const double monthlyInterest =
                (closingBalance + t_monthlyDeposit)
                * monthlyInterestRate;

            closingBalance +=
                t_monthlyDeposit + monthlyInterest;

            yearEndEarnedInterest += monthlyInterest;
        }

        std::cout << std::left
            << std::setw(10)
            << year
            << std::right
            << std::setw(27)
            << formatMoney(closingBalance)
            << std::setw(32)
            << formatMoney(yearEndEarnedInterest)
            << '\n';
    }
}