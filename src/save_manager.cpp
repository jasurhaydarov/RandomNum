#include <iostream>
#include <fstream>
#include "save_manager.h"

void saveScore(const std::string &filename, int score)
{
    std::ofstream file(filename, std::ios::binary);
    if (file.is_open())
    {
        file.write(reinterpret_cast<const char *>(&score), sizeof(score));
    }
}

int loadScore(const std::string &filename)
{
    std::ifstream file(filename, std::ios::binary);
    if (!file.is_open())
        return 0;

    int score = 0;
    file.read(reinterpret_cast<char *>(&score), sizeof(score));
    return score;
}
