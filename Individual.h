#pragma once

#include <string>

class Individual {
public:
    std::string genes;
    int fitness;
    
    Individual(int length);
    void calculateFitness();
    void mutate(double mutationRate);
};
