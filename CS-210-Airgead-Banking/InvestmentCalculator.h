#ifndef AIRGEAD_BANKING_INVESTMENT_CALCULATOR_H_
#define AIRGEAD_BANKING_INVESTMENT_CALCULATOR_H_

#include <string>

class InvestmentCalculator {
public:
    InvestmentCalculator(double t_initialInvestment,
                         double t_monthlyDeposit,
                         double t_annualInterestRate,
                         int t_numberOfYears);

    void displayInputSummary() const;
    void displayReportWithoutMonthlyDeposits() const;
    void displayReportWithMonthlyDeposits() const;

private:
    double m_initialInvestment;
    double m_monthlyDeposit;
    double m_annualInterestRate;
    int m_numberOfYears;

    void displayReport(double t_monthlyDeposit,
                       const std::string& t_reportTitle) const;
};

#endif  // AIRGEAD_BANKING_INVESTMENT_CALCULATOR_H_
