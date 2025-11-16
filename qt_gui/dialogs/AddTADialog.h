#pragma once
#include <QtWidgets/QDialog>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include "../../classes/LabService.h"

class AddTADialog : public QDialog {
    Q_OBJECT

private:
    QVBoxLayout* mainLayout;
    QHBoxLayout* buttonLayout;
    
    QLineEdit* labCodeEdit;
    QLineEdit* taIdEdit;
    QLineEdit* nameEdit;
    QLineEdit* emailEdit;
    
    QPushButton* okBtn;
    QPushButton* cancelBtn;
    
    LabService* labService;

public:
    AddTADialog(LabService* service, QWidget* parent = nullptr);

private slots:
    void onOkClicked();
};