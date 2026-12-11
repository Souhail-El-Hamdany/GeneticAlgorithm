# Genetic Algorithm

A simple C++ genetic algorithm that evolves a population of random strings
toward the target phrase `HELLO WORLD` using tournament selection, crossover,
and mutation.

## Build & Run

```sh
g++ -std=c++17 -Wall -Wextra -g *.cpp -o main.exe
./main.exe
```

Or press `F5` in VS Code — the launch config builds and runs automatically.

## Configuration

Tune the parameters in `GAConfig.h` (`TARGET_STRING`, `MAX_GENERATIONS`,
`POPULATION_SIZE`, `TOURNAMENT_SIZE`) and pass `mutationRate` /
`crossoverRate` to the `GA` constructor in `main.cpp`.
