//
//  main.cpp
//  project 14 number 1
//
//  Created by lamya Campbell on 11/24/26.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Membership {
private:
    string firstName;
    string lastName;
    int age;
    string membershipType;

public:
    Membership() {
        firstName = "Not Entered";
        lastName = "Not Entered";
        age = 18;
        membershipType = "Bronze";
    }

    void setFirstName(string fn) {
        if (!fn.empty()) firstName = fn;
    }
    string getFirstName() const { return firstName; }

    void setLastName(string ln) {
        if (!ln.empty()) lastName = ln;
    }
    string getLastName() const { return lastName; }

    void setAge(int a) {
        if (a > 0) age = a;
    }
    int getAge() const { return age; }

    void setMembershipType(string type) {
        if (type == "Gold" || type == "Silver" || type == "Bronze") {
            membershipType = type;
        } else {
            membershipType = "Bronze";
        }
    }
    string getMembershipType() const { return membershipType; }

    double getMembershipCost() const {
        double cost = 500.00;
        if (membershipType == "Gold") {
            cost = 1200.00;
        } else if (membershipType == "Silver") {
            cost = 1000.00;
        }

        if (age > 50) {
            cost *= 0.90;
        }
        return cost;
    }
};

int main() {
    Membership member;
    string fn, ln, type;
    int age;

    cout << fixed << setprecision(2);
    cout << "Enter first name, last name, age, and membership type (Gold/Silver/Bronze), ctrl+d to stop: ";

    while (cin >> fn >> ln >> age >> type) {
        member.setFirstName(fn);
        member.setLastName(ln);
        member.setAge(age);
        member.setMembershipType(type);
        
        cout << " Member: " << member.getFirstName() << " " << member.getLastName()
             << " | Age: " << member.getAge()
             << " | Type: " << member.getMembershipType()
             << " | Cost: $" << member.getMembershipCost() << "";

        cout << "Enter next member (or ctrl+d to stop):";
    }

    return 0;
}


 
