#pragma once
#include "person.h"
#include <iostream>
using namespace std;

class Instructor : public Person {
public:
    Instructor() = default;
    Instructor(const string& id, const string& name, const string& email = "")
        : Person(id, name) {}

    void requestMakeupLab(const string& labCode) const {
        cout << "Instructor " << name << " requested makeup for lab " << labCode << endl;
    }

    void displayInfo() const override {
        cout << "Instructor ID: " << id << ", Name: " << name << endl;
    }
};