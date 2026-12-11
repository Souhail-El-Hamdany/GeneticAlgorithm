#include "GA.h"
#include "GAConfig.h"
#include <iostream>

GA::GA(int populationSize, int geneLength, double mutationRate, double crossoverRate) 
    : population(populationSize, geneLength), mutationRate(mutationRate), crossoverRate(crossoverRate) {    }

Individual* GA::getBest() {
    return population.getBest();
}

void GA::run() {
    for(int i = 0; i < MAX_GENERATIONS; i++) {
        evolve();
        Individual* best = getBest();
        std::cout << best->genes << std::endl;
        if (best->genes == TARGET_STRING) {
            std::cout << "Target reached!" << std::endl;
            break;
        }
    }
}

void GA::evolve() {
    Population newPopulation(population.size(), population.individuals[0].genes.size());
    for (size_t j = 0; j < population.size(); j++) {
        Individual* parent1 = selectParent();
        Individual* parent2 = selectParent();
        Individual child = crossover(*parent1, *parent2);
        child.mutate(mutationRate);
        child.calculateFitness();
        newPopulation.replace(j, child);
    }
    population = std::move(newPopulation);
    
}

Individual* GA::selectParent() {
    Individual* best = nullptr;
    int bestFitness = 0;
    std::uniform_int_distribution<size_t> pick(0, population.size() - 1);
    for (int i = 0; i < TOURNAMENT_SIZE; i++) {
        Individual* individual = population.getIndividual(pick(gen));
        int fitness = individual->fitness;
        if (best == nullptr || fitness > bestFitness) {
            best = individual;
            bestFitness = fitness;
        }
    }
    return best;
}

Individual GA::crossover(const Individual& parent1, const Individual& parent2) {
    Individual child(parent1.genes.size());
    for (size_t i = 0; i < parent1.genes.size(); i++) {
        if (double_dis(gen) < crossoverRate) {
            child.genes[i] = parent1.genes[i];
        } else {
            child.genes[i] = parent2.genes[i];
        }
    }
    return child;
}

