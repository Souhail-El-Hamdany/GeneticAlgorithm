#pragma once
#include <vector>
#include "Individual.h"

class Population {
public:
    std::vector<Individual> individuals;

    Population(int populationSize, int geneLength);
    Individual* getBest(); // returns pointer to best individual
    void replace(size_t i, Individual& ind); // replaces individual at index i with new individual
    size_t size() { return individuals.size(); }
    Individual* getIndividual(size_t i);
};