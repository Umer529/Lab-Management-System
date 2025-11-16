#pragma once
#include "BinaryRepository.h"
#include "LabSection.h"

class LabRepository : public BinaryRepository<LabSection> {
public:
    LabRepository(const string& file = "labs.dat") : BinaryRepository(file) {}

    void save(const LabSection& lab) override {
        ofstream out(filename, ios::binary | ios::app);
        if (!out) {
            cerr << "Error opening file for writing.\n";
            return;
        }

        // Serialize simple fields only
        string id = lab.getCode();
        size_t len = id.size();
        out.write(reinterpret_cast<char*>(&len), sizeof(len));
        out.write(id.c_str(), len);

        // For now, just storing code + instructor name (demo)
        string inst = lab.getInstructor().getName();
        len = inst.size();
        out.write(reinterpret_cast<char*>(&len), sizeof(len));
        out.write(inst.c_str(), len);

        out.close();
    }

    vector<LabSection> loadAll() override {
        vector<LabSection> labs;
        ifstream in(filename, ios::binary);
        if (!in) return labs;

        while (!in.eof()) {
            size_t len;
            string code, instName;

            if (!in.read(reinterpret_cast<char*>(&len), sizeof(len))) break;
            code.resize(len);
            in.read(&code[0], len);

            if (!in.read(reinterpret_cast<char*>(&len), sizeof(len))) break;
            instName.resize(len);
            in.read(&instName[0], len);

            Instructor inst("temp", instName);
            Timing sched("Monday", "9:00", "11:00");
            Room r("CS101", 30);
            LabSection lab(code, inst, sched, r);
            labs.push_back(lab);
        }

        in.close();
        return labs;
    }
};
