/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD06-elias.pujol-hering
** File description:
** Student
*/

#pragma once

#include <string>
#include "Student.hpp"

class Dean {
    public:
        std::string _name;
        int _id;
        int _energy;
        void teachStudent(Student*, const std::string);
        void timeCheck(bool);
        Dean(std::string);
        ~Dean();


};
