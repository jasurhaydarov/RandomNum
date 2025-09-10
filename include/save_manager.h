#ifndef SAVE_MANAGER_H
#define SAVE_MANAGER_H

#include <string>

int loadScore(const std::string &filename);
void saveScore(const std::string &filename, int score);

#endif
