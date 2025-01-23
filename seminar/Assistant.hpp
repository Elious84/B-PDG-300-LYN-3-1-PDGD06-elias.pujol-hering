/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD06-elias.pujol-hering
** File description:
** Student
*/

#pragma once

#include <string>
#include "Student.hpp"

class Assistant {
    public:
        std::string _name;
        int _id;
        int _energy;
        bool working;
        void giveDrink(Student*, const std::string);
        std::string readDrink(std::string );
        void helpStudent(Student*);
        void timeCheck();
        Assistant(int);
        ~Assistant();


};
