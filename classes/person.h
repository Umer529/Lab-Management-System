#pragma once
#include <string>
using namespace std;

class Person {
protected:
    string id;
    string name;
public:
    Person() = default;
    Person(const string& id, const string& name) : id(id), name(name) {}
    virtual ~Person() = default;

    string getId() const { return id; }
    string getName() const { return name; }
    void setName(const string& n) { name = n; }

    virtual void displayInfo() const = 0; // pure virtual — makes Person abstract
};