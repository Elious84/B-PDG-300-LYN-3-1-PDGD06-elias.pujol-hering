/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD06-elias.pujol-hering
** File description:
** Student
*/

#pragma once

#include <string>

class Student {
    public:
        std::string _name;
        int _energy;
        void drink(std::string);
        bool learn(std::string);
        std::string getName();
        Student(std::string);
        ~Student();
};
