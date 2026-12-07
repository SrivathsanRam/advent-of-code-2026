#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_map>

int main() {
    std::ifstream input("input.txt");
    std::vector<char> chars;
    // I learnt that map stores keys in a sorted order which uses a BBST internally
    // which makes .find() a avg case O(log n) operation, while unordered_map uses
    // a hash table which makes .find() an avg case O(1) operation
    // 
    const std::unordered_map<char, int> charMap = { // I had initially used a regular map here
        {'r', 1},
        {'o', 2},
        {'y', 3},
        {'g', 4},
        {'b', 5},
        {'v', 6},
    };
    
    char c;
    while (input.get(c) && c != '\n') {
        chars.push_back(c);
    }

    int ans = 0;
    char curr = 'r';
    for (char c : chars) {
        int pos = charMap.find(c);
        if (it != charMap.end()) {
            ans += it->second;
        }
    }



}