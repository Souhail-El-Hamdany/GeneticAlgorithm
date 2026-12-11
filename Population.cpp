#include "Population.h"

Population::Population(int populationSize, int geneLength) {
    individuals.reserve(populationSize);
    for (int i = 0; i < populationSize; i++) {
        individuals.emplace_back(geneLength);
    }
}

Individual* Population::getBest() {
    if (individuals.empty()) {
        return nullptr;
    }

    Individual* best = &individuals[0];
    for (size_t i = 1; i < individuals.size(); i++) {
        if (individuals[i].fitness > best->fitness) {
            best = &individuals[i];
        }
    }
    return best;
}

void Population::replace(size_t i, Individual& ind) {
    individuals[i] = ind;
}

Individual* Population::getIndividual(size_t i) {
    return &individuals[i];
}