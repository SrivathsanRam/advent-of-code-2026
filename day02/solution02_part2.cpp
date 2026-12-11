#include "travel_distance.hpp"

#include <array>
#include <cstddef>
#include <fstream>
#include <iostream>
#include <string>
#include <string_view>
#include <algorithm>

int main(int argc, char* argv[]) {
    const char* inputPath = argc > 1 ? argv[1] : "input.txt";
    std::ifstream input(inputPath);
    if (!input) {
        std::cerr << "Could not open " << inputPath << '\n';
        return 1;
    }

    constexpr auto cycle = day02::colorCycle;
    std::array<std::size_t, cycle.size()> counts{};
    std::size_t letterCount = 0;
    char letter;
    while (input.get(letter) && letter != '\n' && letter != '\r') {
        const auto color = std::find(cycle.begin(), cycle.end(), letter);
        if (color == cycle.end()) {
            std::cerr << "Invalid color: " << letter << '\n';
            return 1;
        }
        const auto rank = static_cast<std::size_t>(color - cycle.begin());
        ++counts[rank];
        ++letterCount;
    }

    // Put red first, then descend so only the first non-red jump rises.
    std::string colors;
    colors.reserve(letterCount);
    colors.append(counts[0], cycle.front());
    for (std::size_t rank = cycle.size() - 1; rank > 0; --rank) {
        colors.append(counts[rank], cycle[rank]);
    }

    std::cout << day02::getTravelDistance(colors) << '\n';
}
