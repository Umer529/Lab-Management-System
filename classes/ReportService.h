#pragma once
#include "LabRepository.h"
#include "../interfaces/IReportService.h"
#include <iostream>
#include <iomanip>
using namespace std;

class ReportService : public IReportService {
private:
    LabRepository labRepo;

public:
    ReportService(const string& file = "labs.dat") : labRepo(file) {}

    void generateWeeklySchedule() override {
        auto labs = labRepo.loadAll();
        cout << "\n===== WEEKLY LAB SCHEDULE =====\n";
        for (const auto& lab : labs) {
            cout << left << setw(10) << lab.getCode()
                 << " | " << setw(15) << lab.getInstructor().getName()
                 << " | " << setw(10) << lab.getSchedule().getDay()
                 << " | " << lab.getSchedule().getExpectedStart()
                 << "-" << lab.getSchedule().getExpectedEnd() << endl;
        }
        cout << "==============================\n";
    }

    void generateFullTimeSheet() override {
        auto labs = labRepo.loadAll();
        cout << "\n===== FULL TIME SHEET REPORT =====\n";
        for (const auto& lab : labs) {
            cout << "Lab: " << lab.getCode() << endl;
            cout << "Instructor: " << lab.getInstructor().getName() << endl;
            cout << "Contact Hours: " << lab.getTotalContactHours() << endl;
            cout << "Leaves: " << lab.getTotalLeaves() << endl;
            cout << "-----------------------------------\n";
        }
        cout << "==================================\n";
    }
};
