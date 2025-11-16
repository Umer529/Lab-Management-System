#include "MainWindow.h"
#include "dialogs/AddInstructorDialog.h"
#include "dialogs/AddLabDialog.h"
#include "dialogs/AddTADialog.h"
#include <QtWidgets/QApplication>
#include <QtWidgets/QMessageBox>

#include "MainWindow.moc"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), labService("labs.dat"), reportService("labs.dat") {
    setupUI();
    connectSignals();
}

MainWindow::~MainWindow() {}

void MainWindow::setupUI() {
    centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);
    
    mainLayout = new QVBoxLayout(centralWidget);
    buttonLayout = new QHBoxLayout();
    
    addInstructorBtn = new QPushButton("Add Instructor", this);
    addLabBtn = new QPushButton("Add Lab", this);
    addTABtn = new QPushButton("Add TA", this);
    scheduleBtn = new QPushButton("Generate Schedule", this);
    timesheetBtn = new QPushButton("Generate Timesheet", this);
    
    buttonLayout->addWidget(addInstructorBtn);
    buttonLayout->addWidget(addLabBtn);
    buttonLayout->addWidget(addTABtn);
    buttonLayout->addWidget(scheduleBtn);
    buttonLayout->addWidget(timesheetBtn);
    
    outputArea = new QTextEdit(this);
    outputArea->setReadOnly(true);
    
    mainLayout->addLayout(buttonLayout);
    mainLayout->addWidget(outputArea);
    
    setWindowTitle("Lab Management System");
    resize(800, 600);
}

void MainWindow::connectSignals() {
    connect(addInstructorBtn, &QPushButton::clicked, this, &MainWindow::onAddInstructor);
    connect(addLabBtn, &QPushButton::clicked, this, &MainWindow::onAddLab);
    connect(addTABtn, &QPushButton::clicked, this, &MainWindow::onAddTA);
    connect(scheduleBtn, &QPushButton::clicked, this, &MainWindow::onGenerateSchedule);
    connect(timesheetBtn, &QPushButton::clicked, this, &MainWindow::onGenerateTimesheet);
}

void MainWindow::onAddInstructor() {
    AddInstructorDialog dialog(&instructorService, this);
    if (dialog.exec() == QDialog::Accepted) {
        outputArea->append("✅ Instructor added successfully!");
    }
}

void MainWindow::onAddLab() {
    AddLabDialog dialog(&labService, &instructorService, this);
    if (dialog.exec() == QDialog::Accepted) {
        outputArea->append("✅ Lab added successfully!");
    }
}

void MainWindow::onAddTA() {
    AddTADialog dialog(&labService, this);
    if (dialog.exec() == QDialog::Accepted) {
        outputArea->append("✅ TA added successfully!");
    }
}

void MainWindow::onGenerateSchedule() {
    outputArea->clear();
    outputArea->append("=== WEEKLY SCHEDULE ===");
    
    auto labs = labService.getAllLabs();
    for (const auto& lab : labs) {
        outputArea->append(QString("Lab: %1 | Instructor: %2 | %3 %4-%5")
            .arg(QString::fromStdString(lab.getCode()))
            .arg(QString::fromStdString(lab.getInstructor().getName()))
            .arg(QString::fromStdString(lab.getSchedule().getDay()))
            .arg(QString::fromStdString(lab.getSchedule().getExpectedStart()))
            .arg(QString::fromStdString(lab.getSchedule().getExpectedEnd())));
    }
}

void MainWindow::onGenerateTimesheet() {
    outputArea->clear();
    outputArea->append("=== TIMESHEET REPORT ===");
    
    auto labs = labService.getAllLabs();
    for (const auto& lab : labs) {
        outputArea->append(QString("Lab: %1 | Contact Hours: %2 | Leaves: %3")
            .arg(QString::fromStdString(lab.getCode()))
            .arg(lab.getTotalContactHours())
            .arg(lab.getTotalLeaves()));
    }
}