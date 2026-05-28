/*
Program Name: Small World
Purpose: Extend programming functionality and experience
Author: [Monet Johnson]
Date Last Modified: [05/28/2026]
*/

#include <iostream>
#include <iomanip>
using namespace std;     

int main() {
// Local variables to store user input and calculations
    double pricePerShare;    // The cost of a single share
    int numberOfShares;      // Total number of shares purchased
    double commissionRate;   // Commission percentage (e.g., 2 for 2%)
    double amountPaid;       // Cost of stocks without commission
    double commissionAmount; // Total commission cost
    double totalPaid;        // Final total (stocks + commission)

    // User Input
    cout << "Enter price per share: ";
    cin >> pricePerShare;

    cout << "Enter number of shares you want to buy: ";
    cin >> numberOfShares;

    cout << "Enter commissions in percent: ";
    cin >> commissionRate;

    // Mathematical Calculations
    amountPaid = pricePerShare * numberOfShares;
    commissionAmount = amountPaid * (commissionRate / 100);
    totalPaid = amountPaid + commissionAmount;

    // Display Output
    // fixed and setprecision(0) are used here to match the formatting in your example
    cout << fixed << setprecision(0);
    cout << "\nThe amount paid for the stock alone (without the commission): $" << amountPaid << endl;
    cout << "The amount of the commission: " << commissionRate << "%" << endl;
    cout << "The total amount paid (for the stock plus the commission): $" << totalPaid << endl;

    return 0;
}