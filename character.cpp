/*
 * File: character.cpp
 * Description: Base Character class member function implementations.
 */
#include "character.h"
#include <iostream>
#include <cstdlib>

using namespace std;

// Initializes base character attributes and name
Character::Character(string name) {
    charName = name;
    attackStrength = 10;
    attackPower = 1;
    endurance = 10;
    remainingHealth = endurance;
    experiencePoints = 0; 
}

// Updates the character's name
void Character::setName(string name) {
    charName = name;
}

// Returns the character's name
string Character::getName() {
    return charName;
}

// Default weapon selection menu (0 to MAXNUMOFWEAPONS - 1)
int Character::selectWeapon() {
    int choice = 0;

    cout << "\n" << charName << ", choose a weapon:\n";
    for (int i = 0; i < MAXNUMOFWEAPONS; i++) {
        cout << "  " << (i + 1) << ". " << weapons[i] << "\n";
    }
    cout << "Enter choice (1-" << MAXNUMOFWEAPONS << "): ";
    cin >> choice;

    while (cin.fail() || choice < 1 || choice > MAXNUMOFWEAPONS) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid choice. Enter a number from 1 to " << MAXNUMOFWEAPONS << ": ";
        cin >> choice;
    }

    return choice - 1;
}

// Rolls a d20 using the selected weaponID and displays attack outcome; 1 on hit, 0 on miss
int Character::attack(int weaponID, string opponent) {
    if (weaponID < 0 || weaponID >= MAXNUMOFWEAPONS) {
        weaponID = 0;
    }

    int diceRoll = rand() % 20 + 1;
    cout << charName << " rolls a " << diceRoll << " (d20) with " << weapons[weaponID] << "!\n";
    cout << charName << weaponAction[weaponID] << opponent << ".\n";

    // Hit succeeds on a d20 roll of 8 or higher
    if (diceRoll >= 8) {
        cout << "HIT! " << charName << "'s attack lands on " << opponent << "!\n";
        return 1;
    } else {
        cout << "MISS! " << charName << "'s attack misses " << opponent << ".\n";
        return 0;
    }
}

// Applies hitPoint damage; returns 1 if health remains, or 0 if defeated
	// Applies hitPoint damage, displays an ASCII health bar, and returns 1 if alive or 0 if defeated
int Character::hitByOpponent(int hitPoint) {
    remainingHealth -= hitPoint;
    if (remainingHealth < 0) {
        remainingHealth = 0;
    }

    int barWidth = 10;
    int filled = (remainingHealth * barWidth) / endurance;
    if (remainingHealth > 0 && filled == 0) {
        filled = 1;
    }
    if (filled > barWidth) {
        filled = barWidth;
    }

    cout << charName << " now has " << remainingHealth << " health remaining.\n";
    cout << charName << " HP: [";
    for (int i = 0; i < barWidth; i++) {
        cout << (i < filled ? '#' : '-');
    }
    cout << "] " << remainingHealth << "/" << endurance << "\n";

    if (remainingHealth > 0) {
        return 1;
    } else {
        cout << "END OF CHARACTER: " << charName << " has no health left and falls!\n";
        return 0;
    }
}
// Adds XP and grants a reward once 30 XP is reached
void Character::addXP(int points) {
    int oldXP = experiencePoints;
    experiencePoints += points;
    cout << charName << " gained " << points << " XP! (Total XP: " << experiencePoints << ")\n";

    if (oldXP < 30 && experiencePoints >= 30) {
        remainingHealth += 3;
        attackStrength += 2;
        cout << "*** LEVEL UP! " << charName << " reached 30 XP and earned +3 Health and +2 Attack Strength! ***\n";
    }
}

// Returns the character's current XP
int Character::getXP() {
    return experiencePoints;
}
