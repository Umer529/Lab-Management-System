#pragma once

class IReportService {
public:
    virtual ~IReportService() = default;
    virtual void generateWeeklySchedule() = 0;
    virtual void generateFullTimeSheet() = 0;
};