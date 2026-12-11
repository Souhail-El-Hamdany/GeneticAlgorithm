#pragma once

#include "Population.h"

class GA {
private:
    Population population;
    double mutationRate;
    double crossoverRate;
    
    Individual* selectParent(); // tournament selection
    Individual crossover(const Individual& parent1, const Individual& parent2);
    void evolve(); // main evolution loop

public:
    GA(int populationSize, int geneLength, double mutationRate, double crossoverRate);

    Individual* getBest();
    void run();
};
