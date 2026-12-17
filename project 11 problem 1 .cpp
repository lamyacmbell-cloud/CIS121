//
//  main.cpp
//  project 11 number 1
//
//  Created by lamya Campbell on 11/24/26.
//
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

void computeAuto(double msrp, double salesPrice, double& savings, double& salesTax);

int main() {
    ifstream infile("auto.txt");
    string make, model;
    double msrp, salesPrice, savings, salesTax;
    double totalSavings = 0.0;

    cout << fixed << setprecision(2);

    while (infile >> make >> model >> msrp >> salesPrice) {
        computeAuto(msrp, salesPrice, savings, salesTax);
        totalSavings += savings;

        cout << make << " " << model
             << " | MSRP: $" << msrp
             << " | Sales Price: $" << salesPrice
             << " | Savings: $" << savings
             << " | Sales Tax: $" << salesTax << endl;
    }

    cout << "\nSum of Savings: $" << totalSavings << endl;

    infile.close();
    return 0;
}

void computeAuto(double msrp, double salesPrice, double& savings, double& salesTax) {
    savings = msrp - salesPrice;
    salesTax = salesPrice * 0.07;
}




