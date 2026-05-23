#include <iostream>
#include <fstream>
#include <ctime>

#include "LieDetectorGame.h"

using namespace std;

LieDetectorGame::LieDetectorGame() : Game("Lie Detector")
{
    score = 0;
}

void LieDetectorGame::play()
{
    int choice;
    string playerName;   // ✔️ LOCAL VARIABLE FIXED HERE
    int randomQuestion = rand() % 3;

    cout << "======================" << endl;
    cout << "    LIE DETECTOR      " << endl;
    cout << "======================" << endl;

    cout << "Enter your name: ";
    cin >> playerName;

    if (randomQuestion == 0)
    {
        cout << "Which statement is the lie?" << endl;
        cout << "1. Penguins can fly" << endl;
        cout << "2. Bananas are berries" << endl;
        cout << "3. Octopuses have 3 hearts" << endl;

        cin >> choice;

        if (choice == 1)
        {
            cout << "Correct!" << endl;
            score += 10;
        }
        else
        {
            cout << "Wrong!" << endl;
        }
    }
    else if (randomQuestion == 1)
    {
        cout << "Which statement is the lie?" << endl;
        cout << "1. The moon is made of cheese" << endl;
        cout << "2. Sharks existed before trees" << endl;
        cout << "3. Honey never spoils" << endl;

        cin >> choice;

        if (choice == 1)
        {
            cout << "Correct!" << endl;
            score += 10;
        }
        else
        {
            cout << "Wrong!" << endl;
        }
    }
    else
    {
        cout << "Which statement is the lie?" << endl;
        cout << "1. Humans have walked on Mars" << endl;
        cout << "2. Sloths can hold breath longer than dolphins" << endl;
        cout << "3. A day on Venus is longer than a year on Venus" << endl;

        cin >> choice;

        if (choice == 1)
        {
            cout << "Correct!" << endl;
            score += 10;
        }
        else
        {
            cout << "Wrong!" << endl;
        }
    }

    cout << endl;
    cout << "Final Score: " << score << endl;

    ofstream file("leaderboard.txt", ios::app);

    file << playerName
        << " | Lie Detector | "
        << score << endl;

    file.close();
}