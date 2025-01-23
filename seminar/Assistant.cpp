

/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD06-elias.pujol-hering
** File description:
** Student
*/

#include "Assistant.hpp"
#include <cstdio>
#include <fstream>
#include <iostream>

Assistant::Assistant(const int id) : _id(id), working{false}
{
    std::cout << "Assistant [" << id
              << "] : `morning everyone * sip coffee *\n";
}

Assistant::~Assistant()
{
    std::cout << "Assistant [" << this->_id
              << "]: see you tomorrow at 9.00 * sip coffee *\n";
}

void Assistant::giveDrink(Student *student, const std::string drink)
{
    if (student) {
        std::cout << "Assistant [" << this->_id << "]: drink this, "
                  << student->getName() << " * sip coffee *\n";
    }
}

std::string Assistant::readDrink(std::string studentName)
{
    std::string filename = studentName + ".drink";
    std::ifstream file(filename);
    if (!file.is_open()) {
        return "";
    }

    std::string drink;
    std::getline(file, drink);
    file.close();

    if (std::remove(filename.c_str()) != 0) {
        return "";
    }

    std::cout << "Assistant [" << this->_id << "]: " << studentName
              << " needs a [" << drink << "] * sip coffee *\n";
    return drink;
}

void Assistant::helpStudent(Student *student)
{
    if (!student)
        return;

    std::string drink = readDrink(student->getName());
    if (!drink.empty()) {
        giveDrink(student, drink);
    } else {
        std::cout << "Assistant [" << this->_id << "]: " << student->getName()
                  << " seems fine * sip coffee *\n";
    }
}

void Assistant::timeCheck()
{
    if (working) {
        std::cout << "Assistant [" << this->_id
                  << "]: Enough teaching for today * sip coffee *\n";
        working = false;
    } else {
        std::cout << "Assistant [" << this->_id
                  << "]: Time to teach some serious business * sip coffee *\n";
        working = true;
    }
}
