#pragma once
#include <string>
#include <iostream>
using namespace std;

class Room {
private:
    string roomNumber;
    int capacity;
public:
    Room() = default;
    Room(const string& building, const string& roomNum)
        : roomNumber(building + "-" + roomNum), capacity(30) {}
    
    Room(const string& num, int cap)
        : roomNumber(num), capacity(cap) {}

    string getRoomNumber() const { return roomNumber; }
    int getCapacity() const { return capacity; }

    void display() const {
        cout << "Room " << roomNumber << " (Capacity: " << capacity << ")" << endl;
    }
};

