# snake-game
# 🐍 Snake Game in C++

A classic **Snake Game** developed using C++ and the `graphics.h` library. The game allows players to control a snake, eat fruits, increase their score, and avoid collisions with walls and their own body.

This project is built using fundamental C++ concepts such as functions, loops, conditional statements, vectors, and keyboard input handling.

## 🎮 Features

- **Snake Movement:** Control the snake using Arrow Keys or WASD keys.
- **Fruit Collection:** Eat fruits to increase your score.
- **Score System:** Keep track of the number of fruits collected.
- **Collision Detection:** The game ends if the snake hits a wall or its own body.
- **Dynamic Snake Growth:** The snake grows longer whenever it eats a fruit.
- **Random Fruit Generation:** New fruits appear at random positions.
- **Game Over Screen:** Displays your final score when the game ends.

## 🕹️ Controls

| Key | Action |
|---|---|
| ↑ / W | Move Up |
| ↓ / S | Move Down |
| ← / A | Move Left |
| → / D | Move Right |

**Note:** The snake cannot immediately reverse its direction.

## 🛠️ Technologies Used

- **Language:** C++
- **Graphics Library:** graphics.h (WinBGIm)
- **Compiler:** MinGW / GCC
- **IDE:** Visual Studio Code

## 📁 Project Structure

```text
Snake-Game/
│
├── snake.cpp       # Main Snake Game source code
├── test.cpp        # Graphics library testing program
└── README.md       # Project documentation
```

## ⚙️ Requirements

Before running this project, make sure you have:

1. Visual Studio Code
2. MinGW C++ Compiler
3. WinBGIm Graphics Library (`graphics.h`)
4. Required graphics library files and linker configuration.

## 🚀 How to Run

**Step 1: Clone the repository**

```bash
git clone https://github.com/your-username/snake-game.git
```

**Step 2: Open the project folder**

```bash
cd snake-game
```

**Step 3: Compile the program**

Make sure the graphics library is properly configured before compiling.

```bash
g++ snake.cpp -o snake.exe -lbgi -lgdi32 -lcomdlg32 -luuid -loleaut32 -lole32
```

**Step 4: Run the game**

```bash
.\snake.exe
```

*Note: The compilation command may need adjustment depending on your WinBGIm library installation and compiler configuration.*

## 🧪 Graphics Library Test

The project also includes `test.cpp`, a small testing program used to check whether the graphics library is working correctly.

It displays:
- A circle
- A rectangle

This helps verify the graphics environment before running the main game.

## 📚 Concepts Learned

Through this project, I practised:

- C++ Functions
- Conditional Statements
- Loops
- Vectors
- Random Number Generation
- Keyboard Input Handling
- Collision Detection
- Basic Computer Graphics
- Game Logic and State Management

## 🔮 Future Improvements

- Add a restart option after Game Over.
- Add different difficulty levels.
- Introduce sound effects.
- Add a high-score system.
- Improve the game's visual design.

## 👩‍💻 Author

**Anshika**

A beginner C++ project developed as part of my programming and problem-solving practice.

---

⭐ If you like this project, consider giving it a star!
