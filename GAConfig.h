#pragma once
#include <string>
#include <random>

inline const std::string TARGET_STRING = "HELLO WORLD";
inline const int GENE_LENGTH = TARGET_STRING.length();
inline const std::string ALPHABET = "ABCDEFGHIJKLMNOPQRSTUVWXYZ ";
inline int MAX_GENERATIONS = 1000;
inline int POPULATION_SIZE = 100;
inline int TOURNAMENT_SIZE = 3;
inline std::mt19937 gen(std::random_device{}());
inline std::uniform_int_distribution<> int_dis(0, ALPHABET.size() - 1);
inline std::uniform_real_distribution<> double_dis(0.0, 1.0);