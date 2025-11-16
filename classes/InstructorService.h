#pragma once
#include "Instructor.h"
#include <vector>

class InstructorService {
private:
    vector<Instructor> instructors;

public:
    InstructorService() {}

    void addInstructor(const Instructor& instructor) {
        instructors.push_back(instructor);
    }

    Instructor findInstructor(const string& id) {
        for (const auto& instructor : instructors) {
            if (instructor.getId() == id) {
                return instructor;
            }
        }
        return Instructor(); // Return empty instructor if not found
    }
};