/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD06-elias.pujol-hering
** File description:
** Student
*/

#include <string>

class Student {
    public:
        std::string _name;
        int _energy;
        void drink(std::string);
        bool learn(std::string);
        Student(std::string);
        ~Student();

};
