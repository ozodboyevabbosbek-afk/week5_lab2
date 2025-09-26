#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double rent = 1000.0;
    double increaseRate = 0.03;
    int years = 5;
    double totalAllYears = 0.0;
    cout << fixed << setprecision(2);
    cout << "Yearly Rent Calculation (starting at $1000/month)\n\n";
    for (int year = 1; year <= years; year++) {
        double yearlyRent = rent * 12;
        cout << "Year " << year
             << " -> Monthly Rent: $" << rent
             << ", Yearly Total: $" << yearlyRent << endl;
        totalAllYears += yearlyRent;
        rent += rent * increaseRate;
    }
    cout << "\nTotal Rent for 5 Years: $" << totalAllYears << endl;
    cout << "Monthly Rent in 5th Year: $" << rent / (1 + increaseRate) << endl;
    cout << "Monthly Rent in 6th Year (after increase): $" << rent << endl;
    return 0;
}