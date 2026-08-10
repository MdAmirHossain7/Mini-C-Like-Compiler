#ifndef OPTIMIZER_H
#define OPTIMIZER_H

#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

class PeepholeOptimizer {
public:
    static void optimize(const string& inputFile, const string& outputFile);
};

#endif