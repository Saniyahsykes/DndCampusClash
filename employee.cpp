#include "employee.h"
#include <iostream>
using namespace std;
// When Employee constructor is called, instantiate the Character
// constructor and pass the name from the Employee constuctor into it
Employee::Employee(string name) :Character(name)
{
   attackStrength= 12;
   endurance = 15;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "Beefed Up"; 
    weapons[1] = "Scraps";
    weapons[2] = "Punch In"; 
    weapons[3] = "Wrong Order"; 
    weapons[4] = "Feeling Saucy"; 
    weapons[5] = "Declined";
    weapons[6] = "Receipt"; 
    weapons[7] = "ORDER FOR..."; 
    weapons[8] = "Sprite";
    weapons[9] = "Refund"; 
    
    weaponAction[0] = " body slams "; 
    weaponAction[1] = " starts scraping with "; 
    weaponAction[2] = " punches "; 
    weaponAction[3] = " serves the wrong order to "; 
    weaponAction[4] = " throws sauce in the eyes of ";
    weaponAction[5] = " embarrasses "; 
    weaponAction[6] = " whips "; 
    weaponAction[7] = " pierces "; 
    weaponAction[8] = " uses the aura of Sprite to damage "; 
    weaponAction[9] = " hurls coins at "; 
    //cout << "Employee constructor " << endl;
}

// Displays Emlpoyee's weapon menu and returns selected index (0-9)
int Employee::selectWeapon() {
    int choice = 0;

    cout << "\n[Employee's Handbook] " << charName << ", pick your weapon:\n";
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
