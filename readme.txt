=============================
     GAME ARCADE PROJECT
=============================

GAME: LIE DETECTOR

DESCRIPTION:
A console-based Lie Detector game developed in C++ using Object-Oriented Programming (OOP).
The player is presented with multiple statements and must identify which one is false.

HOW TO PLAY:
- Run the program using a C++ compiler (Code::Blocks / VS Code).
- The game starts automatically from main.cpp.
- Read the given set of three statements carefully.
- Enter the number (1–3) of the statement you think is the lie.
- The game will tell you if your answer is correct or wrong.

RULES:
- Each round contains 3 statements.
- Only one statement is false in each set.
- Correct answer gives positive feedback.
- Wrong answer gives “Wrong” message.

FEATURES:
- Random question selection
- Multiple trivia question sets
- Simple console-based interaction
- Immediate feedback system

REQUIRED FILES:
Game.h
LieDetectorGame.h
LieDetectorGame.cpp
main.cpp
leaderboard.txt

BUILD INSTRUCTIONS:
Compile using:
g++ main.cpp LieDetectorGame.cpp -o GameArcade.exe

RUN:
Run the compiled file:
./GameArcade.exe