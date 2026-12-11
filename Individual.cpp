#include "Individual.h"
#include "GAConfig.h"
#include <random>

Individual::Individual(int length) {
    for (int i = 0; i < length; i++) {
        genes.push_back(ALPHABET[int_dis(gen)]);
    }
    calculateFitness();
}

void Individual::calculateFitness() {
    fitness = 0;
    for (size_t i = 0; i < genes.size(); i++) {
        if (genes[i] == TARGET_STRING[i]) {
            fitness++;
        }
    }
}

void Individual::mutate(double mutationRate) {
    for (size_t i = 0; i < genes.size(); i++) {
        if (double_dis(gen) < mutationRate) {
            genes[i] = ALPHABET[int_dis(gen)];
        }
    }
}
