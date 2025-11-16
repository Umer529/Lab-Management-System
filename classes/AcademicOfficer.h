#pragma once
#include "LabRepository.h"
#include <iostream>
using namespace std;

class AcademicOfficer {
private:
    LabRepository labRepo;

public:
    AcademicOfficer(const string& file = "labs.dat") : labRepo(file) {}

    void createLab(const string& code, const Instructor& inst,
                   const Timing& sched, const Room& r) {
        LabSection lab(code, inst, sched, r);
        labRepo.save(lab);
        cout << "✅ Lab " << code << " created and saved successfully.\n";
    }

    void viewAllLabs() {
        vector<LabSection> labs = labRepo.loadAll();
        if (labs.empty()) {
            cout << "No labs found.\n";
            return;
        }
        for (const auto& lab : labs) lab.display();
    }
};
