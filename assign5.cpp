 /*
- File: assign5.cpp
- Description: Main combat loop and enhanced text presentation for CSCI 220 Assignment 5.
 */
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include "character.h"
#include "reader.h"
#include "employee.h"

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    // Game introduction banner
    cout << "+------------------------------------------------------------+\n";
    cout << "|   ____    _    __  __ ____  _   _ ____                     |\n";
    cout << "|  / ___|  / \\  |  \\/  |  _ \\| | | / ___|                    |\n";
    cout << "| | |     / _ \\ | |\\/| | |_) | | | \\___ \\                    |\n";
    cout << "| | |___ / ___ \\| |  | |  __/| |_| |___) |                   |\n";
    cout << "|  \\____/_/   \\_\\_|  |_|_|    \\___/|____/                    |\n";
    cout << "|                                                            |\n";
    cout << "|          ____ _        _    ____  _   _                    |\n";
    cout << "|         / ___| |      / \\  / ___|| | | |                   |\n";
    cout << "|        | |   | |     / _ \\ \\___ \\| |_| |                   |\n";
    cout << "|        | |___| |___ / ___ \\ ___) |  _  |                   |\n";
    cout << "|         \\____|_____/_/   \\_\\____/|_| |_|                   |\n";
    cout << "|                CAMPUS CLASH (DND EDITION)                  |\n";
    cout << "+------------------------------------------------------------+\n";
    cout << "Two players choose a character, name their hero, and battle turn-by-turn\n";
    cout << "using weapons until one fighter has no health remaining.\n\n";

    int p1Type = 0;
    int p2Type = 0;
    string p1Name, p2Name;

    // Player 1 setup
    cout << "Player 1: Pick your character type (1 = Reader, 2 = Employee): ";
    cin >> p1Type;
    while (cin.fail() || (p1Type != 1 && p1Type != 2)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid choice. Enter 1 for Reader or 2 for Employee: ";
        cin >> p1Type;
    }
    cin.ignore(1000, '\n');
    cout << "Enter Player 1 character name: ";
    getline(cin, p1Name);

    // Player 2 setup
    cout << "\nPlayer 2: Pick your character type (1 = Reader, 2 = Employee): ";
    cin >> p2Type;
    while (cin.fail() || (p2Type != 1 && p2Type != 2)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid choice. Enter 1 for Reader or 2 for Employee: ";
        cin >> p2Type;
    }
    cin.ignore(1000, '\n');
    cout << "Enter Player 2 character name: ";
    getline(cin, p2Name);

    // Battle setting description (before combat begins)
    cout << "\n+++++++++++ THE SETTING +++++++++++\n";
    cout << "Lights hum beneath the Tuskegee campus lounge as tables are pushed aside\n";
    cout << "and a makeshift arena takes shape for an unforgettable showdown!\n";
    cout << "+++++++++++++++++++++++++++++++++++\n\n";

    // Allocate chosen character types on the heap
    Character* p1 = NULL;
    Character* p2 = NULL;

    if (p1Type == 1) {
        p1 = new Reader(p1Name);
    } else {
        p1 = new Employee(p1Name);
    }

    if (p2Type == 1) {
        p2 = new Reader(p2Name);
    } else {
        p2 = new Employee(p2Name);
    }

    bool p1Turn = true;
    int alive = 1;

    // Combat loop
    while (alive == 1) {
        cout << "\n-------------------- [ NEW TURN ] --------------------\n";
        if (p1Turn) {
            int wpn = p1->selectWeapon();
            int hit = p1->attack(wpn, p2->getName());
            if (hit == 1) {
                p1->addXP(10);
                int dmg = rand() % 3 + 1;
                cout << "Damage roll (d3): " << dmg << "!\n";
                alive = p2->hitByOpponent(dmg);
            }
        } else {
            int wpn = p2->selectWeapon();
            int hit = p2->attack(wpn, p1->getName());
            if (hit == 1) {
                p2->addXP(10);
                int dmg = rand() % 3 + 1;
                cout << "Damage roll (d3): " << dmg << "!\n";
                alive = p1->hitByOpponent(dmg);
            }
        }
        p1Turn = !p1Turn;
    }

    // Post-battle wrap-up
    cout << "\n========================================\n";
    if (!p1Turn) {
        p1->addXP(25);
        cout << "VICTORY! " << p1->getName() << " claims the final blow!\n";
    } else {
        p2->addXP(25);
        cout << "VICTORY! " << p2->getName() << " walks out triumphant!\n";
    }
    cout << "          ___________\n";
    cout << "         '._==_==_=_.'\n";
    cout << "         .-\\:      /-.\n";
    cout << "        | (|:.     |) |\n";
    cout << "         '-|:.     |-'\n";
    cout << "           \\::.    /\n";
    cout << "            '::. .'\n";
    cout << "              ) (\n";
    cout << "            _.' '._\n";
    cout << "           `\"\"\"\"\"\"\"`\n";
    cout << "      === MATCH CHAMPION ===\n";
    cout << p1->getName() << " Final XP: " << p1->getXP()
         << " | " << p2->getName() << " Final XP: " << p2->getXP() << "\n";
    cout << "========================================\n";

    delete p1;
    delete p2;
    p1 = NULL;
    p2 = NULL;

    return 0;
}

