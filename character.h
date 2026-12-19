/*
 * File: character.h
 */
#ifndef CHARACTER
#define CHARACTER

#include <string>
using namespace std;

const int MAXNUMOFWEAPONS = 10;

class Character {
protected:
    string charName;
    int attackStrength;
    int attackPower;
    int endurance;
    int remainingHealth;
    int experiencePoints; 
    string weapons[MAXNUMOFWEAPONS];
    string weaponAction[MAXNUMOFWEAPONS];

public:
    Character(string name = "");
    virtual ~Character() {}

    void setName(string name);
    string getName();
    void addXP(int points); 
    int getXP(); 
    virtual int selectWeapon();
    virtual int attack(int weaponID, string opponent);
    virtual int hitByOpponent(int hit);
    
};

#endif
