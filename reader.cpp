#include "reader.h"
#include <iostream>
using namespace std;
// When Reader constructor is called, instantiate the Character
// constructor and pass the name from the Reader constuctor into it
Reader::Reader(string name) :Character(name)
{
   attackStrength= 12;
   endurance = 15;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "Punchuation"; 
    weapons[1] = "Bedtime Story"; 
    weapons[2] = "Spoilers!"; 
    weapons[3] = "Hard Cover Book"; 
    weapons[4] = "Pencil"; 
    weapons[5] = "Bookmark";
    weapons[6] = "Horror Novel"; 
    weapons[7] = "Book Stack"; 
    weapons[8] = "Plot Twist!";
    weapons[9] = "Long Overdue"; 
    
    weaponAction[0] = " punches "; 
    weaponAction[1] = " knocks the lights out of "; 
    weaponAction[2] = " spoils the ending for "; 
    weaponAction[3] = " smacks "; 
    weaponAction[4] = " stabs ";
    weaponAction[5] = " flicks bookmark at "; 
    weaponAction[6] = " spooks ";
    weaponAction[7] = " unleahses piles of books upon ";
    weaponAction[8] = " twists "; 
    weaponAction[9] = " lunges a late fee towards ";
    //cout << "Reader constructor " << endl;

};

// Displays Reader's weapon menu and returns selected index (0-9)
int Reader::selectWeapon() {
    int choice = 0;

    cout << "\n[Reader's Shelf] " << charName << ", pick your weapon:\n";
    for (int i = 0; i < MAXNUMOFWEAPONS; i++) {
        cout << "  " << (i + 1) << ". " << weapons[i] << "\n";
    }
    cout << "Select weapon (1-" << MAXNUMOFWEAPONS << "): ";
    cin >> choice;

    while (cin.fail() || choice < 1 || choice > MAXNUMOFWEAPONS) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid selection. Enter 1-" << MAXNUMOFWEAPONS << ": ";
        cin >> choice;
    }

    return choice - 1;
}
