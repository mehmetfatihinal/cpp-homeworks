#include <iostream>
#include <cmath> 

using namespace std;

class Mortgage {
private:
    double loan;
    double rate;
    int years;

public:
  
    Mortgage() {
        loan = 0.0;
        rate = 0.0;
        years = 0;
    }

   
    void setLoan(double amount) {
        if (amount >= 0)
            loan = amount;
        else
            cout << "Error: Loan amount cannot be negative." << endl;
    }

    void setRate(double interestRate) {
        if (interestRate >= 0)
            rate = interestRate;
        else
            cout << "Error: Interest rate cannot be negative." << endl;
    }

    void setYears(int numYears) {
        if (numYears >= 0)
            years = numYears;
        else
            cout << "Error: Number of years cannot be negative." << endl;
    }

  
    double calculateMonthlyPayment() {
        double monthlyRate = rate / 12.0 / 100.0;
        int numPayments = years * 12; 

        double monthlyPayment = (loan * monthlyRate) / (1 - pow(1 + monthlyRate, -numPayments));
        return monthlyPayment;
    }

    
    double calculateTotalAmountPaid() {
        double monthlyPayment = calculateMonthlyPayment();
        int numPayments = years * 12; 

        double totalAmountPaid = monthlyPayment * numPayments;
        return totalAmountPaid;
    }
};

int main() {
    Mortgage mortgage;

    double loanAmount, interestRate;
    int loanYears;
 
    cout << "Enter the loan amount: $";
    cin >> loanAmount;
    mortgage.setLoan(loanAmount);

    cout << "Enter the annual interest rate (in percentage): ";
    cin >> interestRate;
    mortgage.setRate(interestRate);

    cout << "Enter the number of years of the loan: ";
    cin >> loanYears;
    mortgage.setYears(loanYears);

   
    cout << "\nMonthly Payment: $" << mortgage.calculateMonthlyPayment() << endl;
    cout << "Total Amount Paid to the Bank: $" << mortgage.calculateTotalAmountPaid() << endl;

    return 0;
}
