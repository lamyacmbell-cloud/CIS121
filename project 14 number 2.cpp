//
//  main.cpp
//  project 14 number 2
//
//  Created by lamya Campbell on 11/24/26.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class ComputerAsset {
private:
    string make;
    string model;
    string cpu;
    string ram;
    string hardDrive;
    string type;

public:
    ComputerAsset() {
        make = "Lenovo";
        model = "LE100A";
        cpu = "Intel";
        ram = "32GB";
        hardDrive = "HD";
        type = "Laptop";
    }

    void setMake(string m) {
        if (m == "Lenovo" || m == "HP" || m == "Apple") make = m;
        else make = "Lenovo";
    }
    string getMake() const { return make; }

    void setModel(string mod) {
        if (!mod.empty()) model = mod;
        else model = "LE100A";
    }
    string getModel() const { return model; }

    void setCPU(string c) {
        if (c == "Intel" || c == "AMD") cpu = c;
        else cpu = "Intel";
    }
    string getCPU() const { return cpu; }

    void setRAM(string r) {
        if (r == "8GB" || r == "16GB" || r == "32GB") ram = r;
        else ram = "32GB";
    }
    string getRAM() const { return ram; }

    void setHardDrive(string hd) {
        if (hd == "SSD" || hd == "HD") hardDrive = hd;
        else hardDrive = "HD";
    }
    string getHardDrive() const { return hardDrive; }

    void setType(string t) {
        if (t == "Laptop" || t == "Notebook" || t == "Tablet" || t == "Desktop") type = t;
        else type = "Laptop";
    }
    string getType() const { return type; }

    double getComputerCost() const {
        double cost = 0.0;

        if (make == "Lenovo") cost += 1200.00;
        else if (make == "HP") cost += 1000.00;
        else if (make == "Apple") cost += 2000.00;

        if (cpu == "Intel") cost += 200.00;

        if (ram == "16GB") cost += 300.00;
        else if (ram == "32GB") cost += 500.00;

        if (hardDrive == "SSD") cost += 500.00;

        if (type == "Laptop") cost += 300.00;
        else if (type == "Tablet") cost -= 200.00;

        return cost;
    }
};

int main() {
    ComputerAsset comp;
    string make, model, cpu, ram, hd, type;
    
    cout << fixed << setprecision(2);
    cout << "Enter Make, Model, CPU, RAM, Hard Drive, and Type (ctrl+d to stop):";
    
    while (cin >> make >> model >> cpu >> ram >> hd >> type) {
        comp.setMake(make);
        comp.setModel(model);
        comp.setCPU(cpu);
        comp.setRAM(ram);
        comp.setHardDrive(hd);
        comp.setType(type);
        
        cout << "Make: " << comp.getMake()
        << " | Model: " << comp.getModel()
        << " | CPU: " << comp.getCPU()
        << " | RAM: " << comp.getRAM()
        << " | Drive: " << comp.getHardDrive()
        << " | Type: " << comp.getType()
        << " | Total Cost: $" << comp.getComputerCost() << "";
        
        cout << "Enter next computer (or ctrl+d to stop):";
    }
    
    return 0;
}
