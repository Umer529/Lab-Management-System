#pragma once
#include "../classes/LabSection.h"

class ILabService {
public:
    virtual ~ILabService() = default;
    virtual void addLab(const LabSection& lab) = 0;
    virtual LabSection findLab(const std::string& code) = 0;
    virtual void updateLab(const LabSection& lab) = 0;
    virtual std::vector<LabSection> getAllLabs() = 0;
};