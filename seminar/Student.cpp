/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD06-elias.pujol-hering
** File description:
** Student
*/

#include "Student.hpp"
#include <iostream>
#include <string.h>

Student::Student(const std::string student_Name)
    : _name(student_Name), _energy(100)
{
    std::cout << "Student [" << _name << "]: I'm ready to learn C++."
              << std::endl;
}

Student::~Student()
{
    std::cout << "Student [" << _name
              << "]: Wow, much learning today, very smart, such C++."
              << std::endl;
}

bool Student::learn(const std::string text)
{
    if (_energy < 42) {
        std::string modifiedText = text;
        size_t pos;
        while ((pos = modifiedText.find("C++")) != std::string::npos) {
            modifiedText.replace(pos, 3, "shit");
        }
        std::cout << "Energysalut [" << _energy << "]" << std::endl;
        std::cout << "Student [" << _name << "]: " << modifiedText
                  << std::endl;
        return false;
    } else {
        if (_energy - 42 > 0) {
            _energy = _energy - 42;
        }
        std::cout << "Student [" << _name << "]: " << text << std::endl;
        std::cout << "Energy [" << _energy << "]" << std::endl;
        return true;
    }
}

void Student::drink(const std::string drinkName)
{
    if (drinkName == "Red Bull") {
        std::cout << "Student [" << _name << "]: Red Bull gives you wings!"
                  << std::endl;
        if (_energy + 32 < 100) {
            _energy = _energy + 32;
        }
    } else if (drinkName == "Monster") {
        std::cout << "Student [" << _name << "]: Unleash The Beast!"
                  << std::endl;
        if (_energy + 64 < 100) {
            _energy = _energy + 64;
        }
    } else {
        std::cout << "Student [" << _name << "]: ah, yes... enslaved moisture."
                  << std::endl;
        if (_energy + 1 < 100) {
            _energy = _energy + 1;
        }
    }
}
