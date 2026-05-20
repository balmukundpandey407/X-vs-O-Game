# X vs O Game in C

A simple terminal-based Tic Tac Toe game written in C.
This project is beginner-friendly and demonstrates core programming concepts through a classic two-player game.

---

## Features

* Two-player gameplay (`X` vs `O`)
* 3×3 game board
* Win and draw detection
* Replay option after every match
* Console-based user interface
* Position-based move system

---

## Preview

```text
WELCOME TO TIC TAC TOE

 1 | 2 | 3
 4 | 5 | 6
 7 | 8 | 9
```

Players enter the position number to place their move on the board.

---

## Repository

https://github.com/balmukundpandey407/X-vs-O-Game/blob/main/XvsO.c

---

## Technologies Used

* Language: C
* Compiler: GCC / Turbo C / Any Standard C Compiler

---

## How to Run

### 1. Clone the Repository

```bash
git clone https://github.com/balmukundpandey407/X-vs-O-Game.git
```

### 2. Open the Project Folder

```bash
cd X-vs-O-Game
```

### 3. Compile the Program

Using GCC:

```bash
gcc XvsO.c 
```

### 4. Run the Program

#### Windows

```bash
game.exe
```
---

## Game Rules

* Player `X` always starts first.
* Enter numbers from `1` to `9` to place your move.
* A player wins by completing:

  * one horizontal row,
  * one vertical column, or
  * one diagonal line.
* If all positions are filled and no player wins, the game ends in a draw.

---

## Board Position Reference

```text
 1 | 2 | 3
-----------
 4 | 5 | 6
-----------
 7 | 8 | 9
```

---

## Project Structure

```text
X-vs-O-Game/
│
├── XvsO.c
└── README.md
```

---

## Concepts Used

This project demonstrates:

* 2D Arrays
* Loops
* Conditional Statements
* Switch Case
* User Input Handling
* Basic Game Logic in C

---

## Future Improvements

Possible upgrades for the project:

* Single-player mode with AI
* Better board UI design
* Improved invalid move handling
* Score tracking system
* Code optimization using functions

---

## Known Issues

* Some win conditions are repeated in the current logic.
* Invalid move handling can be improved further.
* Board formatting can be made cleaner.

---

## Author

Developed by BALMUKUND PANDEY.

GitHub: [balmukundpandey407](https://github.com/balmukundpandey407)
---

## License

This project is open-source and free to use for learning and educational purposes.
