#pragma once
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include "../classes/LabService.h"
#include "../classes/InstructorService.h"
#include "../classes/ReportService.h"

class MainWindow : public QMainWindow {
    Q_OBJECT

private:
    QWidget* centralWidget;
    QVBoxLayout* mainLayout;
    QHBoxLayout* buttonLayout;
    
    QPushButton* addInstructorBtn;
    QPushButton* addLabBtn;
    QPushButton* addTABtn;
    QPushButton* scheduleBtn;
    QPushButton* timesheetBtn;
    
    QTextEdit* outputArea;
    
    LabService labService;
    InstructorService instructorService;
    ReportService reportService;

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onAddInstructor();
    void onAddLab();
    void onAddTA();
    void onGenerateSchedule();
    void onGenerateTimesheet();

private:
    void setupUI();
    void connectSignals();
};