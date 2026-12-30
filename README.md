<p align="center"><img src=".github/banner.svg" width="100%" alt="Tower Defense: An early prototype in C++ and SDL2" /></p>

# Tower defense in C++ (CS1101)

The start of a tower defense game in C++17 with SDL2, written for the CS1101 course.

**Status: early prototype.** The program opens an 800×600 window and draws a test square. There is no gameplay yet.

| File | State |
| --- | --- |
| `src/main.cpp` | Window, event loop and a test square |
| `src/Map.h`, `src/Map.cpp` | Draft of a tile map. Not part of the build yet |
| `src/enemy.h`, `src/Assets.h` | Placeholders |
| `src/python_bridge.cpp` | A pybind11 module with one function, to test calling C++ from Python |
| `pygame_test.py` | The same empty window in pygame |

## Build

On macOS:

```bash
brew install cmake sdl2 pybind11
cmake -B build
cmake --build build
./build/TD
```
