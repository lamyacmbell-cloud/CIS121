//
//  main.cpp
//  project 12 number 2
//
//  Created by lamya Campbell on 11/24/26.
//

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void loadArrays(string cities[], int pop[], int size);
void displayArrays(const string cities[], const int pop[], int size);
int sequentialSearch(const string cities[], int size, string target);

int main() {
    const int SIZE = 8;
    string cities[SIZE];
    int population[SIZE];
    string searchCity;

    loadArrays(cities, population, SIZE);
    displayArrays(cities, population, SIZE);

    cout << "
Enter city name, ctl+z to stop: ";
    while (cin >> searchCity) {
        int index = sequentialSearch(cities, SIZE, searchCity);

        if (index != -1) {
            cout << cities[index] << " has a population of " << population[index] << endl;
        } else {
            cout << searchCity << " not found" << endl;
        }

        cout << "Enter city name, ctl+z to stop: ";
    }

    cout << "
Goodbye. Have a nice day." << endl;

    return 0;
}

void loadArrays(string cities[], int pop[], int size) {
    ifstream infile("cities.txt");
    for (int i = 0; i < size; i++) {
        infile >> cities[i] >> pop[i];
    }
    infile.close();
}

void displayArrays(const string cities[], const int pop[], int size) {
    for (int i = 0; i < size; i++) {
        cout << cities[i] << " " << pop[i] << endl;
    }
}

int sequentialSearch(const string cities[], int size, string target) {
    for (int i = 0; i < size; i++) {
        if (cities[i] == target) {
            return i;
        }
    }
    return -1;
}
