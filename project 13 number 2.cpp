//
//  main.cpp
//  project 13 number 2
//
//  Created by lamya Campbell on 11/24/26.
//

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

struct Student {
    string firstName;
    string lastName;
    double gpa;
};

void displayStudents(const vector<Student>& students);

int main() {
    vector<Student> students;
    ifstream infile("students.txt");
    Student temp;

    for (int i = 0; i < 10; i++) {
        if (infile >> temp.firstName >> temp.lastName >> temp.gpa) {
            students.push_back(temp);
        }
    }
    infile.close();

    displayStudents(students);

    return 0;
}

void displayStudents(const vector<Student>& students) {
    cout << fixed << setprecision(2);
    for (size_t i = 0; i < students.size(); i++) {
        cout << students[i].firstName << " "
             << students[i].lastName << " "
             << students[i].gpa << endl;
    }
}
