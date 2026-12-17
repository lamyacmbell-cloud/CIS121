//
//  main.cpp
//  project 13 number 1
//
//  Created by lamya Campbell on 11/24/26.
//

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

struct Auto {
    string make;
    string model;
    double msrp;
};

void loadAutos(Auto cars[], int size);
void displayAutos(const Auto cars[], int size);

int main() {
    const int SIZE = 10;
    Auto cars[SIZE];

    loadAutos(cars, SIZE);
    displayAutos(cars, SIZE);

    return 0;
}

void loadAutos(Auto cars[], int size) {
    ifstream infile("autos.txt");
    for (int i = 0; i < size; i++) {
        infile >> cars[i].make >> cars[i].model >> cars[i].msrp;
    }
    infile.close();
}

void displayAutos(const Auto cars[], int size) {
    cout << fixed << setprecision(2);
    for (int i = 0; i < size; i++) {
        cout << cars[i].make << " " << cars[i].model << " $" << cars[i].msrp << endl;
    }
}
