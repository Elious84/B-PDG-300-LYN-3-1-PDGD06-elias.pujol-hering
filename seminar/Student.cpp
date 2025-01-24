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
    std::cout << "Student " << _name << ": I'm ready to learn C++."
              << std::endl;
}

Student::~Student()
{
    std::cout << "Student " << _name
              << ": Wow, much learning today, very smart, such C++."
              << std::endl;
}

void maneg_energy_n(int _energy) {
    if (_energy < 0) {
        _energy = 0;
    }
}

bool Student::learn(const std::string text)
{
    if (_energy < 42) {
        std::string modifiedText = text;
        size_t pos;
        while ((pos = modifiedText.find("C++")) != std::string::npos) {
            modifiedText.replace(pos, 3, "shit");
        }
        std::cout << "Student " << _name << ": " << modifiedText
                  << std::endl;
        _energy = _energy - 42;
        maneg_energy_n(_energy);
        return false;
    } else {
            _energy = _energy - 42;
            maneg_energy_n(_energy);
        std::cout << "Student " << _name << ": " << text << std::endl;
        return true;
    }
}

std::string Student::getName() {
    return _name;
}


void maneg_energy(int _energy) {
    if (_energy > 100) {
        _energy = 100;
    }
}

void Student::drink(const std::string drinkName)
{
    if (drinkName == "Red Bull") {
        std::cout << "Student " << _name << ": Red Bull gives you wings!"
                  << std::endl;
        _energy = _energy + 32;
        maneg_energy(_energy);
    } else if (drinkName == "Monster") {
        std::cout << "Student " << _name << ": Unleash The Beast!"
                  << std::endl;
        _energy = _energy + 64;
        maneg_energy(_energy);
    } else {
        std::cout << "Student " << _name << ": ah, yes... enslaved moisture."
                  << std::endl;
        _energy = _energy + 1;
        maneg_energy(_energy);
    }
}

