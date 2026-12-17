//
//  main.cpp
//  project 11 number 4
//
//  Created by lamya Campbell on 11/24/26.
//
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

double computeBiWeekly(double annualSalary);

int main() {
    ifstream infile("empl.txt");
    string lastName;
    double annualSalary, biWeeklySalary;
    double totalAnnualSalary = 0.0;
    int employeeCount = 0;

    cout << fixed << setprecision(2);

    while (infile >> lastName >> annualSalary) {
        biWeeklySalary = computeBiWeekly(annualSalary);
        totalAnnualSalary += annualSalary;
        employeeCount++;

        cout << lastName
             << " | Annual Salary: $" << annualSalary
             << " | Bi-Weekly Salary: $" << biWeeklySalary << endl;
    }

    double averageAnnualSalary = 0.0;
    if (employeeCount > 0) {
        averageAnnualSalary = totalAnnualSalary / employeeCount;
    }

    cout << "\nSum of Annual Salary: $" << totalAnnualSalary << endl;
    cout << "Count of Employees: " << employeeCount << endl;
    cout << "Average Annual Salary: $" << averageAnnualSalary << endl;

    infile.close();
    return 0;
}

double computeBiWeekly(double annualSalary) {
    return annualSalary / 26.0;
}

