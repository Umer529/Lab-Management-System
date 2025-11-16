#pragma once
#include <QtWidgets/QDialog>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include "../../classes/LabService.h"
#include "../../classes/InstructorService.h"

class AddLabDialog : public QDialog {
    Q_OBJECT

private:
    QVBoxLayout* mainLayout;
    QHBoxLayout* buttonLayout;
    
    QLineEdit* codeEdit;
    QLineEdit* instructorIdEdit;
    QLineEdit* dayEdit;
    QLineEdit* startEdit;
    QLineEdit* endEdit;
    QLineEdit* buildingEdit;
    QLineEdit* roomEdit;
    
    QPushButton* okBtn;
    QPushButton* cancelBtn;
    
    LabService* labService;
    InstructorService* instructorService;

public:
    AddLabDialog(LabService* labSvc, InstructorService* instSvc, QWidget* parent = nullptr);

private slots:
    void onOkClicked();
};