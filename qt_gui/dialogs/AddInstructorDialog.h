#pragma once
#include <QtWidgets/QDialog>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include "../../classes/InstructorService.h"

class AddInstructorDialog : public QDialog {
    Q_OBJECT

private:
    QVBoxLayout* mainLayout;
    QHBoxLayout* buttonLayout;
    
    QLineEdit* idEdit;
    QLineEdit* nameEdit;
    QLineEdit* emailEdit;
    
    QPushButton* okBtn;
    QPushButton* cancelBtn;
    
    InstructorService* instructorService;

public:
    AddInstructorDialog(InstructorService* service, QWidget* parent = nullptr);

private slots:
    void onOkClicked();
};