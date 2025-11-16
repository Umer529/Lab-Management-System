cmake_minimum_required(VERSION 3.16)
project(LabManagementSystem)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

qt6_standard_project_setup()

set(SOURCES
    qt_gui/main.cpp
    qt_gui/MainWindow.cpp
    qt_gui/dialogs/AddInstructorDialog.cpp
    qt_gui/dialogs/AddLabDialog.cpp
    qt_gui/dialogs/AddTADialog.cpp
)

set(HEADERS
    qt_gui/MainWindow.h
    qt_gui/dialogs/AddInstructorDialog.h
    qt_gui/dialogs/AddLabDialog.h
    qt_gui/dialogs/AddTADialog.h
    classes/person.h
    classes/Instructor.h
    classes/TeachingAssistant.h
    classes/LabSection.h
    classes/Timing.h
    classes/Room.h
    classes/BinaryRepository.h
    classes/LabRepository.h
    classes/LabService.h
    classes/InstructorService.h
    classes/ReportService.h
    interfaces/IRepository.h
    interfaces/ILabService.h
    interfaces/IReportService.h
)

qt6_add_executable(LabManagementSystem ${SOURCES} ${HEADERS})

target_link_libraries(LabManagementSystem Qt6::Core Qt6::Widgets)

# Console version
add_executable(LabManagementConsole main.cpp)
target_include_directories(LabManagementConsole PRIVATE classes UI interfaces)