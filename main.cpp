
#include <iostream>
#include "GA.h"

int main() {
    GA ga(100, 11, 0.01, 0.7);
    ga.run();
    
    return 0;
}