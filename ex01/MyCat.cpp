/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD06-elias.pujol-hering
** File description:
** MyCat
*/

#include <fstream>
#include <iostream>
#include <string>

int main(int ac, char **av)
{
    if (ac < 2) {
        std::string line;
        while (std::getline(std::cin, line)) {
            std::cout << line << std::endl;
        }
    } else {
        for (int i = 1; i < ac; ++i) {
            std::string fichier = av[i];
            std::ifstream file(fichier);
            if (!file) {
                std::cerr << "MyCat: " << fichier
                          << ": No such file or directory" << std::endl;
                return 84;
            }
            std::string line;
            while (std::getline(file, line)) {
                std::cout << line << std::endl;
            }
        }
    }
    return 0;
}
