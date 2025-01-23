// Dean.cpp
#include "Dean.hpp"
#include <iostream>
#include <fstream>
#include <cstdlib>


Dean::Dean(const std::string student_Name) : _name(student_Name) {
    std::cout << "Dean " << _name << ": I 'm Dean " << _name << "! How do you do, fellow kids?" << std::endl;
}

Dean::~Dean() {
    std::cout << "Dean " << _name << ": Time to go home." << std::endl;
}


void Dean::teachStudent(Student* student, const std::string lesson) {
    if (student->learn(lesson)) {
        std::cout << "Dean " << _name << ": Lesson successfully taught to " << student->getName() << "." << std::endl;
    } else {
        std::cout << "Dean " << _name << ": All work and no play makes " << student->getName() << " a dull student." << std::endl;
        const std::string drinks[] = {"Cristaline", "Monster", "Evian", "Red Bull", "Sierra Springs"};
        std::string drink = drinks[std::rand() % 5];
        std::ofstream report(student->getName() + ".drink");
        if (report.is_open()) {
            report << drink;
            report.close();
        }
    }
}

void Dean::timeCheck(bool start) {
    if (start) {
        std::cout << "Dean " << _name << ": Where is everyone?" << std::endl;
    } else {
        std::cout << "Dean " << _name << ": Don 't forget to close the windows when you leave." << std::endl;
    }
}