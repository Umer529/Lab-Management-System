#pragma once
#include <string>
#include <iostream>
using namespace std;

class Timing {
private:
    string dayOfWeek;
    string expectedStart;
    string expectedEnd;
    string actualStart;
    string actualEnd;
public:
    Timing() = default;
    Timing(const string& day, const string& expStart, const string& expEnd)
        : dayOfWeek(day), expectedStart(expStart), expectedEnd(expEnd),
          actualStart("N/A"), actualEnd("N/A") {}

    void setActualTimes(const string& start, const string& end) {
        actualStart = start;
        actualEnd = end;
    }

    string getDay() const { return dayOfWeek; }
    string getExpectedStart() const { return expectedStart; }
    string getExpectedEnd() const { return expectedEnd; }
    string getActualStart() const { return actualStart; }
    string getActualEnd() const { return actualEnd; }

    void display() const {
        cout << "Day: " << dayOfWeek
             << ", Expected: " << expectedStart << "-" << expectedEnd
             << ", Actual: " << actualStart << "-" << actualEnd << endl;
    }
};
