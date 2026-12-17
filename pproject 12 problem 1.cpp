//
//  main.cpp
//  project 12 number 1
//
//  Created by lamya Campbell on 11/24/26.
//
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

void loadArrays(string first[], string last[], double gpa[], int size);
void displayArrays(const string first[], const string last[], const double gpa[], int size);
void displayReverse(const string first[], const string last[], const double gpa[], int size);

int main() {
    const int SIZE = 10;
    string firstName[SIZE];
    string lastName[SIZE];
    double gpa[SIZE];

    loadArrays(firstName, lastName, gpa, SIZE);

    cout << "Students (Original Order):" << endl;
    displayArrays(firstName, lastName, gpa, SIZE);

    cout << "
Students (Reverse Order):" << endl;
    displayReverse(firstName, lastName, gpa, SIZE);

    return 0;
}

void loadArrays(string first[], string last[], double gpa[], int size) {
    ifstream infile("students.txt");
    for (int i = 0; i < size; i++) {
        infile >> first[i] >> last[i] >> gpa[i];
    }
    infile.close();
}

void displayArrays(const string first[], const string last[], const double gpa[], int size) {
    cout << fixed << setprecision(2);
    for (int i = 0; i < size; i++) {
        cout << first[i] << " " << last[i] << " " << gpa[i] << endl;
    }
}

void displayReverse(const string first[], const string last[], const double gpa[], int size) {
    cout << fixed << setprecision(2);
    for (int i = size - 1; i >= 0; i--) {
        cout << first[i] << " " << last[i] << " " << gpa[i] << endl;
        cout << first[i] << " " << last[i] << " " << gpa[i] << endl;
      }
  }
