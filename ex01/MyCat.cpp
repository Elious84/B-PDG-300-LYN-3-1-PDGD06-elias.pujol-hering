/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD06-elias.pujol-hering
** File description:
** MyCat
*/

#include <iostream>
#include <fstream>
#include <string>



int main(int ac, char **av)
{
    std::string fichier;
    int i = 1;

    while (i < ac) {
        fichier = av [i];
        std::ifstream file(fichier);

        if (!file) {
            std::cerr << "MyCat: " << fichier << ": No such file or directory" << std::endl;
            return 84;
        }

        std::string line;
        while (std::getline(file, line)) {
            std::cout << line << std::endl;
        }
        i++;
    }
}