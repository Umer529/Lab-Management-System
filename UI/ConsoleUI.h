#pragma once
#include <iostream>
#include <iomanip>
#include "../classes/LabService.h"
#include "../classes/InstructorService.h"
#include "../classes/ReportService.h"
using namespace std;

class ConsoleUI {
private:
    LabService labService;
    InstructorService instructorService;
    ReportService reportService;

public:
    ConsoleUI() {}

    void showMainMenu() {
        int choice;
        do {
            cout << "\n===========================================\n";
            cout << "       LAB MANAGEMENT SYSTEM (Console)\n";
            cout << "===========================================\n";
            cout << "1. Add Instructor\n";
            cout << "2. Add Lab Section\n";
            cout << "3. Add Teaching Assistant to Lab\n";
            cout << "4. Generate Weekly Lab Schedule\n";
            cout << "5. Generate Time Sheet Report\n";
            cout << "6. Exit\n";
            cout << "-------------------------------------------\n";
            cout << "Enter choice: ";
            cin >> choice;
            cin.ignore();

            switch (choice) {
                case 1: addInstructor(); break;
                case 2: addLabSection(); break;
                case 3: addTAtoLab(); break;
                case 4: reportService.generateWeeklySchedule(); break;
                case 5: reportService.generateFullTimeSheet(); break;
                case 6: cout << "Exiting system...\n"; break;
                default: cout << "Invalid choice! Try again.\n"; break;
            }

        } while (choice != 6);
    }

private:
    void addInstructor() {
        string id, name, email;
        cout << "\nEnter Instructor ID: ";
        getline(cin, id);
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Email: ";
        getline(cin, email);

        Instructor inst(id, name, email);
        instructorService.addInstructor(inst);
        cout << "✅ Instructor added successfully!\n";
    }

    void addLabSection() {
        string code, instructorId, day, start, end, building, roomNum;
        cout << "\nEnter Lab Code: ";
        getline(cin, code);
        cout << "Enter Instructor ID (must exist): ";
        getline(cin, instructorId);

        Instructor inst = instructorService.findInstructor(instructorId);
        if (inst.getId().empty()) {
            cout << "❌ Instructor not found! Add instructor first.\n";
            return;
        }

        cout << "Enter Day: ";
        getline(cin, day);
        cout << "Enter Expected Start Time: ";
        getline(cin, start);
        cout << "Enter Expected End Time: ";
        getline(cin, end);
        cout << "Enter Building Name: ";
        getline(cin, building);
        cout << "Enter Room Number: ";
        getline(cin, roomNum);

        Timing sched(day, start, end);
        Room r(building, roomNum);

        LabSection lab(code, inst, sched, r);
        labService.addLab(lab);

        cout << "✅ Lab section added successfully!\n";
    }

    void addTAtoLab() {
        string labCode, taId, name, email;
        cout << "\nEnter Lab Code: ";
        getline(cin, labCode);

        LabSection lab = labService.findLab(labCode);
        if (lab.getCode().empty()) {
            cout << "❌ Lab not found!\n";
            return;
        }

        cout << "Enter TA ID: ";
        getline(cin, taId);
        cout << "Enter TA Name: ";
        getline(cin, name);
        cout << "Enter TA Email: ";
        getline(cin, email);

        TeachingAssistant ta(taId, name, email);
        lab.addTA(ta);
        labService.updateLab(lab);

        cout << "✅ TA added to lab successfully!\n";
    }
};
