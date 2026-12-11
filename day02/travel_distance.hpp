#pragma once

#include <algorithm>
#include <array>
#include <stdexcept>
#include <string>

namespace day02 {

inline constexpr std::array<char, 6> colorCycle{'r', 'o', 'y', 'g', 'b', 'v'};

inline std::size_t getTravelDistance(const std::string& colors) {
    std::size_t distance = 0;
    std::size_t current = 0;
    for (char color : colors) {
        const auto it = std::find(colorCycle.begin(), colorCycle.end(), color);
        if (it == colorCycle.end()) {
            throw std::invalid_argument("unknown color");
        }
        const auto next = static_cast<std::size_t>(it - colorCycle.begin());
        const auto steps = next > current ? next - current : colorCycle.size() - current + next;
        distance += steps;
        current = next;
    }
    return distance;
}

}
