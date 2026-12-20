
# 🎮 Rock Paper Scissors Game — C++

A simple and interactive console-based Rock Paper Scissors game developed using C++.

The player competes against the computer in multiple rounds, with automatic score tracking, random computer choices, winner determination, and formatted game results.

## ✨ Features

- Interactive console-based gameplay.
- Play between 1 and 10 rounds.
- Random computer choices.
- Player input validation for game choices.
- Automatic round winner determination.
- Real-time score tracking.
- Formatted round results.
- Final game results and statistics.
- Replay functionality.
- Modular and readable code.

## 🛠️ Technologies Used

- C++
- Standard Template Library (STL)
- Windows Console
- Visual Studio / Visual Studio Code

## 📚 Programming Concepts

This project demonstrates several fundamental C++ programming concepts:

- Enumerations (`enum`)
- Structures (`struct`)
- Functions
- Loops (`for`, `while`, `do-while`)
- Conditional statements
- Switch statements
- Pass by reference
- Random number generation
- Input validation
- Output formatting using `iomanip`
- Modular programming
- Separation of responsibilities

## 🎯 Game Rules

| Player Choice | Computer Choice | Winner |
|---------------|-----------------|--------|
| Rock          | Scissors        | Player |
| Paper         | Rock            | Player |
| Scissors      | Paper           | Player |
| Rock          | Paper           | Computer |
| Paper         | Scissors        | Computer |
| Scissors      | Rock            | Computer |
| Same Choice   | Same Choice     | Draw |

- Rock beats Scissors.
- Scissors beats Paper.
- Paper beats Rock.
- Identical choices result in a draw.

The participant with the most round wins wins the game.

## 🏗️ Project Structure

```text
RockPaperScissors/
│
├── main.cpp
└── README.md
```

## 🧩 Data Structures

### enGameChoice

Represents the available game choices:

- Rock
- Paper
- Scissors

### enWinner

Represents the possible winners:

- Player
- Computer
- Draw

### stRoundResult

Stores information about a single round:

- Round number
- Player choice
- Computer choice
- Round winner

### stGameResults

Stores the final game statistics:

- Total rounds played
- Player wins
- Computer wins
- Draws
- Final winner

## 🔄 Game Lifecycle

```mermaid
flowchart TD
    A([Start Program]) --> B[Initialize Random Generator]
    B --> C[Start Game]
    C --> D[Clear Console]
    D --> E[Read Number of Rounds]
    E --> F[Start Round]
    F --> G[Read Player Choice]
    G --> H[Generate Computer Choice]
    H --> I[Determine Round Winner]
    I --> J[Update Score]
    J --> K[Print Round Result]
    K --> L{More Rounds?}
    L -- Yes --> F
    L -- No --> M[Determine Game Winner]
    M --> N[Print Final Results]
    N --> O{Play Again?}
    O -- Yes --> D
    O -- No --> P([End Program])
```

## ⚙️ Main Functions

| Function | Responsibility |
|----------|----------------|
| `ReadNumberOfRounds()` | Reads the number of rounds. |
| `GenerateRandomNumber()` | Generates a random number. |
| `GenerateComputerChoice()` | Generates the computer's choice. |
| `ReadPlayerChoice()` | Reads and validates the player's choice. |
| `DetermineRoundWinner()` | Determines the round winner. |
| `DetermineGameWinner()` | Determines the final winner. |
| `GetChoiceName()` | Converts a choice into text. |
| `GetWinnerName()` | Converts a winner into text. |
| `PlayRound()` | Manages a single round. |
| `UpdateScore()` | Updates the game statistics. |
| `PrintRoundResult()` | Displays the round result. |
| `PrintGameResults()` | Displays the final results. |
| `PlayGame()` | Manages all game rounds. |
| `AskToPlayAgain()` | Asks whether to restart the game. |
| `StartGame()` | Manages the complete game lifecycle. |
| `main()` | Program entry point. |

## 🖥️ Example Gameplay

```text
How many rounds do you want to play? [1-10]: 3

Round [1] begins.

Choose [1] Rock, [2] Paper or [3] Scissors: 1

========================================
|               ROUND 1                |
========================================
| Player Choice   : Rock               |
| Computer Choice : Scissors           |
----------------------------------------
| Round Winner    : Player             |
========================================
```

### Final Game Results

```text
========================================
|              GAME OVER               |
========================================
|             GAME RESULTS             |
----------------------------------------
| Rounds Played : 3                    |
| Player Wins   : 2                    |
| Computer Wins : 1                    |
| Draws         : 0                    |
----------------------------------------
| Final Winner  : Player               |
========================================

Do you want to play again? (Y/N):
```

## 🚀 Getting Started

### Prerequisites

Make sure you have a C++ compiler installed:

- GCC / MinGW
- Microsoft Visual C++
- Clang

### Compile the Project

Open a terminal inside the project directory:

```bash
g++ main.cpp -o game -std=c++11
```

### Run the Game

On Windows:

```bash
.\game.exe
```

On Linux or macOS:

```bash
./game
```

### Compatibility Note

The project uses `system("cls")` to clear the Windows console.

For Linux or macOS, replace it with `system("clear")` or implement a cross-platform solution.

## 🎓 Learning Objectives

The main objective of this project is to improve practical C++ programming skills by building a complete console application with organized functions, reusable components, structured data, and a clear game lifecycle.

## 🔮 Future Improvements

- [ ] Improve numeric input validation.
- [ ] Validate replay responses.
- [ ] Add colored console output.
- [ ] Add difficulty levels.
- [ ] Save game history to a file.
- [ ] Add player names.
- [ ] Implement cross-platform console support.
- [ ] Replace `rand()` with modern C++ random generators.
- [ ] Implement an object-oriented version.
- [ ] Develop a graphical user interface.
      
## 📁 Project Structure

```text
Rock-Paper-Scissors-CPP/
├── main.cpp
├── README.md
└── LICENSE
```


## 🤝 Contributing

Suggestions, improvements, and contributions are welcome.

## ⭐ Support

If you find this project useful, consider giving it a star on GitHub.

---

**Built with C++ and a passion for learning programming.**
