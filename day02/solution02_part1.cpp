#include <iostream>
#include <fstream>
#include <vector>

int main() {
    std::ifstream input("input.txt");
    std::vector<char> chars;
    
    char c;
    while (input.get(c) && c != '\n') {
        chars.push_back(c);
    }

    std::cout << "Read characters: ";
    for (char ch : chars) {
        std::cout << ch;
    }


}