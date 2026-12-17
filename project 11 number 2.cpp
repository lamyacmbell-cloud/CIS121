//
//  main.cpp
//  project 11 number 2
//
//  Created by lamya Campbell on 11/24/26.
//

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

double computeExtendedPrice(int quantity, double price);

int main() {
    ifstream infile("grocery.txt");
    string item;
    int quantity;
    double costPerItem, extendedPrice;
    double sumExtendedPrice = 0.0;

    cout << fixed << setprecision(2);

    while (infile >> item >> quantity >> costPerItem) {
        extendedPrice = computeExtendedPrice(quantity, costPerItem);
        sumExtendedPrice += extendedPrice;

        cout << item
             << " | Qty: " << quantity
             << " | Cost: $" << costPerItem
             << " | Extended Price: $" << extendedPrice << endl;
    }

    double tax = sumExtendedPrice * 0.07;
    double totalReceipt = sumExtendedPrice + tax;

    cout << "\nSum of Extended Price: $" << sumExtendedPrice << endl;
    cout << "Tax: $" << tax << endl;
    cout << "Total Receipt: $" << totalReceipt << endl;

    infile.close();
    return 0;
}

double computeExtendedPrice(int quantity, double price) {
    return quantity * price;
}

