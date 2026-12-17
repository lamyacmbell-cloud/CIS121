//
//  main.cpp
//  project 11 number 3
//
//  Created by lamya Campbell on 11/24/26.
//

#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

double computeMPG(double gallons, double miles);

int main() {
    ifstream infile("trips.txt");
    double gallons, miles, mpg;
    double totalGallons = 0.0;
    double totalMiles = 0.0;

    cout << fixed << setprecision(2);

    while (infile >> gallons >> miles) {
        mpg = computeMPG(gallons, miles);
        totalGallons += gallons;
        totalMiles += miles;

        cout << "Gallons: " << gallons
             << " | Miles: " << miles
             << " | MPG: " << mpg << endl;
    }

    cout << "\nSum of Gallons: " << totalGallons << endl;
    cout << "Sum of Miles Travelled: " << totalMiles << endl;

    infile.close();
    return 0;
}

double computeMPG(double gallons, double miles) {
    return miles / gallons;
}



