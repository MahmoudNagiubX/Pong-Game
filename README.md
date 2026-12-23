<a id="top"></a>

<p align="center">
  <img src="docs/images/banner.webp" alt="Pong: the classic, in one C++ file. You against the computer" width="100%" />
</p>

<p align="center">
  <img src="https://img.shields.io/badge/language-C%2B%2B-14795F?style=flat-square&logo=cplusplus&logoColor=white" alt="language: C++" />
  <img src="https://img.shields.io/badge/graphics-raylib-14795F?style=flat-square" alt="graphics: raylib" />
  <img src="https://img.shields.io/badge/size-one%20file-14795F?style=flat-square" alt="size: one file" />
</p>

<p align="center">
  <a href="#overview"><b>Overview</b></a> &nbsp;•&nbsp; <a href="#controls"><b>Controls</b></a> &nbsp;•&nbsp; <a href="#getting-started"><b>Getting started</b></a> &nbsp;•&nbsp; <a href="#credits"><b>Credits</b></a>
</p>

<p align="center">
  <img src="docs/images/gameplay.webp" alt="Pong table with two paddles, a ball and both scores" width="85%" />
</p>

## Overview

A small Pong game I wrote to learn how a game loop, movement and collisions work. The computer follows the ball with its own paddle. Miss the ball and the other side scores.

<p align="center">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset="docs/animated/rally-dark.svg" />
    <img src="docs/animated/rally-light.svg" alt="A ball bounces between two paddles." width="100%" />
  </picture>
</p>

## Controls

| Key | Action |
| :--- | :--- |
| `Up` | Move your paddle up |
| `Down` | Move your paddle down |
| `Esc` | Close the game |

## Getting started

### Play on Windows

1. Download the ZIP from the [latest release](https://github.com/MahmoudNagiubX/Pong-Game/releases/latest).
2. Extract the whole ZIP.
3. Run `Pong.exe`.

### Build from source

You need a C++ compiler and [raylib](https://www.raylib.com/). It builds with raylib 5.0 and 5.5.

```bash
git clone https://github.com/MahmoudNagiubX/Pong-Game.git
cd Pong-Game
g++ main.cpp -o pong.exe -lraylib -lopengl32 -lgdi32 -lwinmm
```

On Linux, link with `-lraylib -lGL -lm -lpthread -ldl -lrt -lX11` instead.

## Credits

I started from a raylib tutorial template by Nick Koumaris. The template is under the MIT licence in [LICENSE.txt](LICENSE.txt).

---

<p align="center">
  Built by <a href="https://github.com/MahmoudNagiubX"><b>Mahmoud Nagiub</b></a>, Software Engineering student at the Egyptian Chinese University
  <br />
  <a href="https://github.com/MahmoudNagiubX">GitHub</a> &nbsp;•&nbsp; <a href="https://www.linkedin.com/in/mahmoudnagiubb/">LinkedIn</a> &nbsp;•&nbsp; <a href="#top">Back to top</a>
</p>
