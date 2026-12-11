#include "travel_distance.hpp"

#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>

int main(int argc, char* argv[]) {
    const char* inputPath = argc > 1 ? argv[1] : "input.txt";
    std::ifstream input(inputPath);
    if (!input) {
        std::cerr << "Could not open " << inputPath << '\n';
        return 1;
    }

    std::string colors;
    char color;
    while (input.get(color) && color != '\n' && color != '\r') {
        colors.push_back(color);
    }

    try {
        std::cout << day02::getTravelDistance(colors) << '\n';
    } catch (const std::invalid_argument& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
