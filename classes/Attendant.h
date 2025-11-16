#pragma once
#include "Person.h"
#include <iostream>
using namespace std;

class Attendant : public Person {
public:
    Attendant() = default;
    Attendant(const string& id, const string& name)
        : Person(id, name) {}

    void fillTimeSheet(const string& labCode) const {
        cout << "Attendant " << name << " filled timesheet for lab " << labCode << endl;
    }

    void displayInfo() const override {
        cout << "Attendant ID: " << id << ", Name: " << name << endl;
    }
};
