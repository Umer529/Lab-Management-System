#include "AddLabDialog.h"
#include <QtWidgets/QMessageBox>

#include "AddLabDialog.moc"

AddLabDialog::AddLabDialog(LabService* labSvc, InstructorService* instSvc, QWidget* parent)
    : QDialog(parent), labService(labSvc), instructorService(instSvc) {
    
    setWindowTitle("Add Lab Section");
    setModal(true);
    
    mainLayout = new QVBoxLayout(this);
    
    mainLayout->addWidget(new QLabel("Lab Code:"));
    codeEdit = new QLineEdit(this);
    mainLayout->addWidget(codeEdit);
    
    mainLayout->addWidget(new QLabel("Instructor ID:"));
    instructorIdEdit = new QLineEdit(this);
    mainLayout->addWidget(instructorIdEdit);
    
    mainLayout->addWidget(new QLabel("Day:"));
    dayEdit = new QLineEdit(this);
    mainLayout->addWidget(dayEdit);
    
    mainLayout->addWidget(new QLabel("Start Time:"));
    startEdit = new QLineEdit(this);
    mainLayout->addWidget(startEdit);
    
    mainLayout->addWidget(new QLabel("End Time:"));
    endEdit = new QLineEdit(this);
    mainLayout->addWidget(endEdit);
    
    mainLayout->addWidget(new QLabel("Building:"));
    buildingEdit = new QLineEdit(this);
    mainLayout->addWidget(buildingEdit);
    
    mainLayout->addWidget(new QLabel("Room Number:"));
    roomEdit = new QLineEdit(this);
    mainLayout->addWidget(roomEdit);
    
    buttonLayout = new QHBoxLayout();
    okBtn = new QPushButton("OK", this);
    cancelBtn = new QPushButton("Cancel", this);
    
    buttonLayout->addWidget(okBtn);
    buttonLayout->addWidget(cancelBtn);
    mainLayout->addLayout(buttonLayout);
    
    connect(okBtn, &QPushButton::clicked, this, &AddLabDialog::onOkClicked);
    connect(cancelBtn, &QPushButton::clicked, this, &QDialog::reject);
}

void AddLabDialog::onOkClicked() {
    if (codeEdit->text().isEmpty() || instructorIdEdit->text().isEmpty()) {
        QMessageBox::warning(this, "Error", "Please fill all required fields!");
        return;
    }
    
    Instructor instructor = instructorService->findInstructor(instructorIdEdit->text().toStdString());
    if (instructor.getId().empty()) {
        QMessageBox::warning(this, "Error", "Instructor not found!");
        return;
    }
    
    Timing schedule(dayEdit->text().toStdString(), 
                   startEdit->text().toStdString(), 
                   endEdit->text().toStdString());
    
    Room room(buildingEdit->text().toStdString(), roomEdit->text().toStdString());
    
    LabSection lab(codeEdit->text().toStdString(), instructor, schedule, room);
    labService->addLab(lab);
    
    accept();
}