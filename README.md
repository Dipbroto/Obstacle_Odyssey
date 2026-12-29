# Obstacle Odyssey

A Windows 2D arcade car-dodging game built with **C/C++** and **iGraphics** (OpenGL/GLUT), featuring **single-player** and **local 2-player multiplayer** modes, three difficulty levels, collectible power-up orbs, projectile hazards, background audio, and persistent top-5 leaderboards.

## Features

- **Game Modes** — Single-player and local 2-player multiplayer.
- **Difficulty Levels** — Easy, Medium, and Hard with independent scoring and leaderboards.
- **Scrolling Road & Obstacles** — Animated 100-frame scrolling road background (`Image/road_01.bmp`–`road_100.bmp`) with incoming roadblock obstacles (`Image/barrack_1.bmp`).
- **Power-Up Orbs** — Collect orbs for temporary **invincibility** (`car1_invincible.bmp` / `car2_invincible.bmp`) or **fire power** (`fire_throw.bmp`) to blast through obstacles.
- **Dynamic Hazards** — Moving animated hero/boss sprite (`Image/hero1.bmp`–`hero4.bmp`) firing projectiles down the lane.
- **Hearts & Persistent Leaderboards** — Tracks player lives and saves the top 5 scores with player names for each mode/difficulty:
  - Single-player: `Score.txt`, `Score_mid.txt`, `Score_hard.txt`
  - Multiplayer: `Score_multi.txt`, `Score_mid_multi.txt`, `Score_hard_multi.txt`
- **Audio Controls** — Supports looping `.wav` music tracks via Windows `PlaySound` (`winmm`).

## Controls

| Key / Input | Action |
| :--- | :--- |
| `W` / `A` / `S` / `D` | Move Player 1 (`car1`) |
| Arrow Keys (`↑` `↓` `←` `→`) | Move Player 2 (`car2`, multiplayer mode) |
| Mouse Click | Navigate menus (`Play`, `Scoreboard`, `About`, `Single`/`Multi`, difficulty, `Back`) |
| `p` | Toggle background music on/off |
| `n` | Switch to the next background music track |
| `r` | Resume game timers and movement |
| `N` | Reset and return to the home menu |

## Tech Stack & Requirements

- **Platform:** Windows (`windows.h`, OpenGL/GLUT, `winmm`)
- **Language & Libraries:** C/C++, `iGraphics.h`, `stb_image.h`, bundled `glut32.dll`
- **Compiler:** MinGW `gcc` (with `-lopengl32 -lglu32 -lglut32 -lglaux -lstdc++ -lwinmm`)
- **Window:** `500 × 710` (`"Obstacle Odyssey"`)

## Repository Structure

```text
Obstacle_Odyssey/
├── obstacle_odyssey.cpp   # Main game loop, rendering, physics, menus, and high scores
├── iGraphics.h            # iGraphics OpenGL/GLUT wrapper library
├── stb_image.h            # Single-header image loader
├── glut32.dll             # Bundled GLUT runtime library (Windows)
├── Image/                 # 133 BMP sprites, backgrounds, UI buttons, and frames
├── Score*.txt             # Top-5 leaderboard storage files (6 files across modes/difficulties)
└── .vscode/tasks.json     # VS Code MinGW build/run task configuration
```

## How to Build & Run (Windows / MinGW)

1. Install a 32-bit **MinGW** toolchain compatible with `iGraphics` / `glut32`.
2. Update the compiler path in `.vscode/tasks.json` if using VS Code, or compile directly from the repo root:

```bash
gcc obstacle_odyssey.cpp -o obstacle_odyssey -lopengl32 -lglu32 -lglut32 -lglaux -lstdc++ -lwinmm -w
obstacle_odyssey.exe
```

> Note: Keep `glut32.dll`, the `Image/` folder, and the `Score*.txt` files in the same working directory as `obstacle_odyssey.exe`. The code references optional audio files (`music3.wav`, `batman.wav`, `fainted.wav`, `onepunchman.wav`) that are not bundled in the repository — the game runs without them, or you can place matching `.wav` files in the root folder to enable music.
