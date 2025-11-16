#pragma once
#include <fstream>
#include <string>
#include <vector>
#include <iostream>
using namespace std;

// Generic base repository for binary file operations
template <typename T>
class BinaryRepository {
protected:
    string filename;

public:
    BinaryRepository(const string& file) : filename(file) {}

    virtual void save(const T& obj) = 0;
    virtual vector<T> loadAll() = 0;
};
