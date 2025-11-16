#pragma once
#include <string>
#include <vector>
#include <iostream>
#include "Room.h"
#include "Attendant.h"
using namespace std;

class Building {
private:
    string buildingName;
    Attendant attendant;
    vector<Room> rooms;
public:
    Building() = default;
    Building(const string& name, const Attendant& att)
        : buildingName(name), attendant(att) {}

    void addRoom(const Room& r) { rooms.push_back(r); }
    string getName() const { return buildingName; }

    const vector<Room>& getRooms() const { return rooms; }

    void display() const {
        cout << "Building: " << buildingName << endl;
        attendant.displayInfo();
        cout << "Rooms:\n";
        for (const auto& r : rooms) r.display();
    }
};

