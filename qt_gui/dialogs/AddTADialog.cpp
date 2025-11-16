#include "AddTADialog.h"
#include <QtWidgets/QMessageBox>

#include "AddTADialog.moc"

AddTADialog::AddTADialog(LabService* service, QWidget* parent)
    : QDialog(parent), labService(service) {
    
    setWindowTitle("Add Teaching Assistant");
    setModal(true);
    
    mainLayout = new QVBoxLayout(this);
    
    mainLayout->addWidget(new QLabel("Lab Code:"));
    labCodeEdit = new QLineEdit(this);
    mainLayout->addWidget(labCodeEdit);
    
    mainLayout->addWidget(new QLabel("TA ID:"));
    taIdEdit = new QLineEdit(this);
    mainLayout->addWidget(taIdEdit);
    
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
    
    connect(okBtn, &QPushButton::clicked, this, &AddTADialog::onOkClicked);
    connect(cancelBtn, &QPushButton::clicked, this, &QDialog::reject);
}

void AddTADialog::onOkClicked() {
    if (labCodeEdit->text().isEmpty() || taIdEdit->text().isEmpty() || nameEdit->text().isEmpty()) {
        QMessageBox::warning(this, "Error", "Please fill all required fields!");
        return;
    }
    
    LabSection lab = labService->findLab(labCodeEdit->text().toStdString());
    if (lab.getCode().empty()) {
        QMessageBox::warning(this, "Error", "Lab not found!");
        return;
    }
    
    TeachingAssistant ta(taIdEdit->text().toStdString(), 
                        nameEdit->text().toStdString(), 
                        emailEdit->text().toStdString());
    
    lab.addTA(ta);
    labService->updateLab(lab);
    
    accept();
}