# Campus Clash (D&D Edition)

A turn-based, two-player terminal combat game written in C++ using object-oriented programming principles. Players select distinct character archetypes, choose custom weapons, and battle in a campus lounge arena featuring ASCII visuals, variable damage rolls, and an XP leveling system.

## Features
- **Polymorphic Character System:** Base `Character` class extended by custom derived classes (`Reader` and `Employee`), each with unique stats and 10 class-specific weapons.
- **Turn-Based Combat Engine:** Uses `d20` attack rolls to determine hits and `d3` rolls for variable damage.
- **XP & Leveling:** Characters earn experience points on successful hits and victories, triggering mid-match stat boosts (`+3 Health`, `+2 Attack Strength`) upon reaching 30 XP.
- **Enhanced Terminal UI:** Custom ASCII title banner, arena scene framing, dynamic `[######----]` health bars, and input validation.

## File Structure
- `assign5.cpp` — Main game loop, character setup, heap memory management, and UI presentation
- `character.h` / `character.cpp` — Base `Character` class definition and core combat/XP mechanics
- `reader.h` / `reader.cpp` — `Reader` subclass with custom weapon roster and flavor actions
- `employee.h` / `employee.cpp` — `Employee` subclass with custom weapon roster and flavor actions

## How to Compile & Run
Make sure you have `g++` installed, then compile with warnings enabled:

```bash
g++ -Wall -Wextra assign5.cpp character.cpp reader.cpp employee.cpp -o campus_clash
./campus_clash
## Create By 
Saniyah Sykes: https://www.linkedin.com/in/saniyah-sykes/
