#pragma once
#include "Person.h"
#include <iostream>
using namespace std;

class TeachingAssistant : public Person {
public:
    TeachingAssistant() = default;
    TeachingAssistant(const string& id, const string& name, const string& email = "")
        : Person(id, name) {}

    void assistLab(const string& labCode) const {
        cout << "TA " << name << " assisting in lab " << labCode << endl;
    }

    void displayInfo() const override {
        cout << "TA ID: " << id << ", Name: " << name << endl;
    }
};