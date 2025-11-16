#pragma once
#include <string>
#include <vector>
#include <iostream>
#include "Instructor.h"
#include "TeachingAssistant.h"
#include "Timing.h"
#include "Room.h"
using namespace std;

class LabSection {
private:
    string labCode;                        // e.g., "CS2006-L1"
    Instructor instructor;                 // One instructor per lab
    vector<TeachingAssistant> TAs;         // Multiple TAs allowed
    Timing schedule;                       // Expected schedule
    Timing timesheet;                      // Actual timing (filled by attendant)
    Room room;                             // Venue
    int totalContactHours;
    int totalLeaves;

public:
    // ---------- Constructors ----------
    LabSection() : totalContactHours(0), totalLeaves(0) {}

    LabSection(const string& code, const Instructor& inst, const Timing& sched, const Room& r)
        : labCode(code), instructor(inst), schedule(sched), room(r),
          totalContactHours(0), totalLeaves(0) {}

    // ---------- Getters ----------
    string getCode() const { return labCode; }

    Instructor getInstructor() const { return instructor; }

    Timing getSchedule() const { return schedule; }

    Timing getTimeSheet() const { return timesheet; }

    vector<TeachingAssistant> getTAs() const { return TAs; }

    Room getRoom() const { return room; }

    int getTotalContactHours() const { return totalContactHours; }

    int getTotalLeaves() const { return totalLeaves; }

    // ---------- Setters ----------
    void setCode(const string& code) { labCode = code; }

    void setInstructor(const Instructor& inst) { instructor = inst; }

    void setSchedule(const Timing& sched) { schedule = sched; }

    void setTimeSheet(const Timing& ts) { timesheet = ts; }

    void setRoom(const Room& r) { room = r; }

    void setTAs(const vector<TeachingAssistant>& assistants) { TAs = assistants; }

    void setTotalContactHours(int hours) { totalContactHours = hours; }

    void setTotalLeaves(int leaves) { totalLeaves = leaves; }

    // ---------- Functional Methods ----------
    void addTA(const TeachingAssistant& ta) { TAs.push_back(ta); }

    void setActualTiming(const string& start, const string& end) {
        timesheet.setActualTimes(start, end);
    }

    void updateContactHours(int hours) { totalContactHours += hours; }

    void markLeave() { totalLeaves++; }

    void display() const {
        cout << "---------------------------------------------\n";
        cout << "Lab: " << labCode << endl;
        instructor.displayInfo();
        cout << "TAs:\n";
        for (const auto& ta : TAs) ta.displayInfo();
        cout << "Schedule: "; schedule.display();
        cout << "Time Sheet: "; timesheet.display();
        room.display();
        cout << "Total Contact Hours: " << totalContactHours
             << " | Total Leaves: " << totalLeaves << endl;
        cout << "---------------------------------------------\n";
    }
};
