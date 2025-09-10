#include <iostream>
#include <cstdlib>
#include <ctime>
#include <filesystem>
#include "save_manager.h"

using namespace std;

int main() {
    // Save file joyi
    string path = getenv("USERPROFILE");
    path += "\\AppData\\LocalLow\\KASTALETE\\RandomNum";
    filesystem::create_directories(path);
    string saveFile = path + "\\save.bin";

    int score = loadScore(saveFile);
    cout << "Salom! Sizning oldingi natijangiz: " << score << endl;

    srand(time(0));

    while (true) {
        int secret = rand() % 100 + 1;
        int guess;

        cout << "\n1 dan 100 gacha son toping (chiqish uchun 0 kiriting): ";
        cin >> guess;

        if (guess == 0) {
            cout << "O‘yin tugadi. Yakuniy natijangiz: " << score << endl;
            break; // loopdan chiqamiz
        }

        if (guess == secret) {
            cout << "To‘g‘ri! Siz yutdingiz!" << endl;
            score++;
        }
        else if (guess > 100) {
            cout << "Jarima bali -1, 1 dan 100 gacha son kiriting!" << endl;
            score--;
        }
        else {
            cout << "Xato! Sirli son: " << secret << endl;
            score--;
        }

        saveScore(saveFile, score);
        cout << "Hozirgi natija: " << score << endl;
    }

    return 0;
}
