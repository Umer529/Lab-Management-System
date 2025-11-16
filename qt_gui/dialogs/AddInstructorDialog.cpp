#include "AddInstructorDialog.h"
#include <QtWidgets/QMessageBox>

#include "AddInstructorDialog.moc"

AddInstructorDialog::AddInstructorDialog(InstructorService* service, QWidget* parent)
    : QDialog(parent), instructorService(service) {
    
    setWindowTitle("Add Instructor");
    setModal(true);
    
    mainLayout = new QVBoxLayout(this);
    
    mainLayout->addWidget(new QLabel("Instructor ID:"));
    idEdit = new QLineEdit(this);
    mainLayout->addWidget(idEdit);
    
    mainLayout->addWidget(new QLabel("Name:"));
    nameEdit = new QLineEdit(this);
    mainLayout->addWidget(nameEdit);
    
    mainLayout->addWidget(new QLabel("Email:"));
    emailEdit = new QLineEdit(this);
    mainLayout->addWidget(emailEdit);
    
    buttonLayout = new QHBoxLayout();
    okBtn = new QPushButton("OK", this);
    cancelBtn = new QPushButton("Cancel", this);
    
    buttonLayout->addWidget(okBtn);
    buttonLayout->addWidget(cancelBtn);
    mainLayout->addLayout(buttonLayout);
    
    connect(okBtn, &QPushButton::clicked, this, &AddInstructorDialog::onOkClicked);
    connect(cancelBtn, &QPushButton::clicked, this, &QDialog::reject);
}

void AddInstructorDialog::onOkClicked() {
    if (idEdit->text().isEmpty() || nameEdit->text().isEmpty()) {
        QMessageBox::warning(this, "Error", "Please fill all required fields!");
        return;
    }
    
    Instructor instructor(idEdit->text().toStdString(), 
                         nameEdit->text().toStdString(), 
                         emailEdit->text().toStdString());
    
    instructorService->addInstructor(instructor);
    accept();
}