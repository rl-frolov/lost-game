# PROJECT OVERVIEW

In this document I'll describe briefly everything that the project will be.

## Reasoning

The goal is to develop a game from a ground up, using pure C++17 and CMake. No `boost`, `Qt` or any other general use libraries. Each included dependancy must solve a singular purpose (rendering, sound playback etc.). The "meta" goal for me is to have this be the jewel of my portfolio - a living proof of my proficiency with the language itself, before even considering any specializations. Even the engine is gonna be developed from the ground up, in accordance to this goal - no unity, unreal or anything else.

## Brief

"Lost" is a Rogue-like about a person that got caught in the ever shifting, living labyrinths, full of monsters, artifacts and treasures. They seek to escape this place, hopefully stronger and richer than they ever were.

## Details

Let's get a more detailed overlook of the game!

### Game-Loops

Major:
  1. Character is in the enclosed space, captured with a couple "Miner" NPC's.
  2. Miners start to break walls, each in their own unique way, forming the labyrinth layout
  3. One of the miners have broken a way to the exit.
  4. Character tries to reach the exit. Repeat upon completion.

Minor:
  1. Explore. Choose a miner to follow and see what he finds
  2. Loot/Fight/Interact. Miner has found something - it could be a monster, that a player must defeat or evade, some treasure (an equipment, armor, weapons and such), or something of interest (an NPC, magical artifact, exit etc.). Repeat.

Meta:
There's no meta-loop but it could be thought of in future. It could be some sort of an overall meta-progression, like in "Enter the Gungeon", (best-case scenario) "Loop Hero" etc.

### Labyrinth

Starting as a simple grid, by the time player gets to an exit, the map presents a labyrinth. It's topology can be simply and sufficiently described as "A matrix of square tiles that could be surrounded by 4 walls max and be occupied by entities".

### Must-have features

1. *"Aion's chronosphere"* - a magical artifact that, upon interaction, switches the gameplay between two states: "Real Time" and "Turn Based". It's one of core mechanics: player's and npc's stats are connected but not equal in this two states. Sometimes, it could be beneficial to switch to realtime and at others - to turn based. Simplest example: let's imagine boots that increase character's movespeed, but turns out that in "Turn Based" these boots are actually much more beneficial than in "Real Time". The game will be riddled with such dualities, so that the player must always be aware of the mode's nuances and yet they can also switch it on a whim
2. Besides mysterious Miners that build the labyrinth, the walls themselves may shift from place to place, blocking some paths and unlocking the others
3. "Pickaxe". The player must have some sort of a resource that allows that to break a limited number of walls. Probably it will be implemented as a treasure they could find.

## Code-wise considerations

### Tech stack

 - **C++17** for development. No general-use libraries.
 - **CMake** (as of now, minimal required is 3.23. May be upgraded in future) as a build system.
 - **Dependancies**: vcpkg
 - **Testing**: GTest integration with CMake and CTest.
 - **Rendering**: may and will be changed as the project grows bigger. As of now: terminal ASCII.
 - **Sound**: haven't been considered yet. Will be considered at later (final) stages of development.
 - **Non-essentials** for the purpose of this text: omitted.
 - **Target platforms**: PC exclusive. Windows 10+ first of all, Linux and Mac ports are to be considered later.

### File hierarchy

The project is to be structured in accordance with industry standards for projects of this size:
  1. Multiple targets for executables, engine library and testing
  2. Each target has it's own directory with "include" and "src" subdirs
  3. Documentation, assets, data and anything else - all not directly built by CMake is to be kept in dedicated dirs at the root

### Actual code

Everything is to be developed as scalable as possible. Since there's only one AI-assisted developer and the job at hand is enormous,
the development is to be contiously "leveled up". For example - it could be a great idea to start GUI development with a `Renderer`
interface, that could be later used to plug-in different rendering solutions, starting with a simple ASCII graphics.
