#pragma once
#include "LabRepository.h"
#include "LabSection.h"
#include "../interfaces/ILabService.h"

class LabService : public ILabService {
private:
    LabRepository labRepo;

public:
    LabService(const string& file = "labs.dat") : labRepo(file) {}

    void addLab(const LabSection& lab) override {
        labRepo.save(lab);
    }

    LabSection findLab(const string& code) override {
        auto labs = labRepo.loadAll();
        for (const auto& lab : labs) {
            if (lab.getCode() == code) {
                return lab;
            }
        }
        return LabSection(); // Return empty lab if not found
    }

    void updateLab(const LabSection& lab) override {
        // For simplicity, just save it (in real implementation, you'd update existing)
        labRepo.save(lab);
    }

    std::vector<LabSection> getAllLabs() override {
        return labRepo.loadAll();
    }
};