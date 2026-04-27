# TicTacToe-Game
# 🎮 Dynamic Tic-Tac-Toe (Terminal Game)

A classic, interactive Tic-Tac-Toe game playable directly in your terminal. Written entirely in C, this project features dynamic board rendering, allowing for a fully functional command-line gaming experience.

## ✨ Features
* **Terminal-Based Interface:** No graphical interface needed; plays smoothly in any standard console or terminal.
* **Dynamic Board Printing:** The game board scales and updates dynamically as players make their moves.
* **Lightweight & Fast:** Written in pure C, making it incredibly fast and resource-efficient.

## 🛠️ Prerequisites
To play this game or modify the code, you will need a C compiler installed on your system, such as **GCC** (GNU Compiler Collection).

## 🚀 How to Run and Play

**1. Clone the repository**
Download the game to your local machine:
```bash
git clone [https://github.com/itznasiba/TicTacToe-Game.git](https://github.com/itznasiba/TicTacToe-Game.git)
cd TicTacToe-Game
```

**2. Compile the code**
Use your C compiler to build the executable file:
```bash
gcc DynamicTicTacToeGame.c -o tictactoe
```

**3. Run the game**
Launch the game right in your terminal:
* On **Windows**:
  ```bash
  .\tictactoe.exe
  ```
* On **Mac/Linux**:
  ```bash
  ./tictactoe
  ```

## 🕹️ How to Play
1. The game will prompt players to take turns (typically Player X and Player O).
2. Enter the coordinates or the slot number where you want to place your mark when prompted.
3. The terminal will redraw the updated board after every valid move.
4. The first player to align their marks horizontally, vertically, or diagonally wins the game!

## 💻 Tech Stack
* **Language:** C
* **Environment:** Command Line / Terminal