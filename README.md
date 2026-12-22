<div align="center">

<img src="docs/images/banner.webp" alt="Pong: the classic, in one C++ file. You against the computer" width="100%" />

**A small Pong game I wrote to learn how a game loop, movement and collisions work.**

<img src="https://img.shields.io/badge/C%2B%2B-14795F?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++" />
<img src="https://img.shields.io/badge/raylib-14795F?style=for-the-badge" alt="raylib" />

</div>

<img src="docs/images/gameplay.webp" alt="Pong table with two paddles, a ball and both scores" width="100%" />

## How to play

Move your paddle with `Up` and `Down`. The computer follows the ball with the other paddle. Miss the ball and the other side scores.

## Build it

You need a C++ compiler and [raylib](https://www.raylib.com/). It builds and runs with raylib 5.0.

```bash
git clone https://github.com/MahmoudNagiubX/Pong-Game.git
cd Pong-Game
g++ main.cpp -o pong.exe -lraylib -lopengl32 -lgdi32 -lwinmm
```

On Linux, link with `-lraylib -lGL -lm -lpthread -ldl -lrt -lX11` instead.

## Credits

I started from a raylib tutorial template by Nick Koumaris. The template is under the MIT licence in [LICENSE.txt](LICENSE.txt).

## Author

Built by **Mahmoud Nagiub**, Software Engineering student at the Egyptian Chinese University. More projects on [my GitHub profile](https://github.com/MahmoudNagiubX).
