#include <iostream>

using namespace std;

class PayRoll {
private:
    double hourlyPayRate;
    double hoursWorked;
    double totalPay;

public:

    PayRoll() : hourlyPayRate(0.0), hoursWorked(0.0), totalPay(0.0) {}

    
    void setHourlyPayRate(double rate) {
        hourlyPayRate = rate;
    }

    void setHoursWorked(double hours) {
        if (hours > 60) {
            cout << "Error: Hours worked cannot exceed 60. Please enter again." << endl;
            return;
        }
        hoursWorked = hours;
    }

   
    void calculateTotalPay() {
        totalPay = hourlyPayRate * hoursWorked;
    }


    double getTotalPay() const {
        return totalPay;
    }
};

int main() {
    const int NUM_EMPLOYEES = 7;
    PayRoll payroll[NUM_EMPLOYEES];

    for (int i = 0; i < NUM_EMPLOYEES; ++i) {
        double hours;

        cout << "Enter hours worked for employee " << (i + 1) << ": ";
        cin >> hours;

        payroll[i].setHoursWorked(hours);
    }

   
    double hourlyRate = 15.0;
    for (int i = 0; i < NUM_EMPLOYEES; ++i) {
        payroll[i].setHourlyPayRate(hourlyRate);
    }

   
    for (int i = 0; i < NUM_EMPLOYEES; ++i) {
        payroll[i].calculateTotalPay();
    }

   
    cout << "\nTotal pay for each employee:" << endl;
    for (int i = 0; i < NUM_EMPLOYEES; ++i) {
        cout << "Employee " << (i + 1) << ": $" << payroll[i].getTotalPay() << endl;
    }

    return 0;
}
