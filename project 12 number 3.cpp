//
//  main.cpp
//  project 12 number 3
//
//  Created by lamya Campbell on 11/24/26.
//

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

void loadArrays(string first[], string last[], double salary[], int size);
void displayArrays(const string first[], const string last[], const double salary[], int size);
int sequentialSearch(const string last[], int size, string target);

int main() {
    const int SIZE = 10;
    string firstName[SIZE];
    string lastName[SIZE];
    double salary[SIZE];
    string searchLast;

    loadArrays(firstName, lastName, salary, SIZE);
    displayArrays(firstName, lastName, salary, SIZE);

    cout << fixed << setprecision(2);
    cout << " Enter last name, ctrl+z to stop: " ;
    while (cin >> searchLast) {
        int index = sequentialSearch(lastName, SIZE, searchLast);

        if (index != -1) {
            cout << firstName[index] << " " << lastName[index] << " $" << salary[index] << endl;
        } else {
            cout << searchLast << " not found" << endl;
        }

        cout << "Enter last name, ctrl+z to stop: ";
    }

    return 0;
}

void loadArrays(string first[], string last[], double salary[], int size) {
    ifstream infile("Empldata.txt");
    for (int i = 0; i < size; i++) {
        infile >> first[i] >> last[i] >> salary[i];
    }
    infile.close();
}

void displayArrays(const string first[], const string last[], const double salary[], int size) {
    cout << fixed << setprecision(2);
    for (int i = 0; i < size; i++) {
        cout << first[i] << " " << last[i] << " $" << salary[i] << endl;
    }
}

int sequentialSearch(const string last[], int size, string target) {
    for (int i = 0; i < size; i++) {
        if (last[i] == target) {
            return i;
        }
    }
    return -1;
}
