//
//  main.cpp
//  project 11 number 5
//
//  Created by lamya Campbell on 11/24/26.
//
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

void computeTuition(char studentCode, double creditsTaken, double& tuitionOwed, double& courseFees);

int main() {
    ifstream infile("student.txt");
    string lastName;
    char studentCode;
    double creditsTaken, tuitionOwed, courseFees;
    double totalTuition = 0.0;
    int studentCount = 0;

    cout << fixed << setprecision(2);

    while (infile >> lastName >> studentCode >> creditsTaken) {
        computeTuition(studentCode, creditsTaken, tuitionOwed, courseFees);
        totalTuition += tuitionOwed;
        studentCount++;

        double costPerCredit = (studentCode == 'I') ? 250.00 : 500.00;

        cout << lastName
             << " | Code: " << studentCode
             << " | Cost/Credit: $" << costPerCredit
             << " | Credits: " << creditsTaken
             << " | Tuition Owed: $" << tuitionOwed
             << " | Course Fees: $" << courseFees << endl;
    }

    double averageTuition = 0.0;
    if (studentCount > 0) {
        averageTuition = totalTuition / studentCount;
    }

    cout << "\nSum of Tuition Owed: $" << totalTuition << endl;
    cout << "Number of Students: " << studentCount << endl;
    cout << "Average Tuition Cost per Student: $" << averageTuition << endl;

    infile.close();
    return 0;
}

void computeTuition(char studentCode, double creditsTaken, double& tuitionOwed, double& courseFees) {
    double costPerCredit = 0.0;
    if (studentCode == 'I') {
        costPerCredit = 250.00;
    } else if (studentCode == 'O') {
        costPerCredit = 500.00;
    }

    tuitionOwed = creditsTaken * costPerCredit;
    courseFees = tuitionOwed * 0.10;
}
