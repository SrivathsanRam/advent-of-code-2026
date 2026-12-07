#include <fstream>
#include <vector>
#include <map>
#include <algorithm>
#include <iostream>

//using namespace std; // apparently a bad practice

int main() {
	std::ifstream input("input.txt");
	std::vector<int> numbers;
    const int k = 3; // top k most frequent numbers (no magic literals!)
	int number;

	while (input >> number) {
		numbers.push_back(number);
	}

    std::map<int, int> frequencyMap;

    for (int num : numbers) { // another way was to use const auto& num : numbers to infer the type
        frequencyMap[num]++;
    }

    // find top 3 most frequent numbers
    // cosidered using std::partial_sort for O(n log k) since k=3 and log k is almost negligible
    // but I would ideally like less dependence on k and prefer a solution that is O(n) in a single pass (quickselect and iterate)

    //implementation 1: using partial_sort (which uses a max-heap interally)
    std::vector<std::pair<int, int>> freqVec(frequencyMap.begin(), frequencyMap.end()); //.begin() and .end() are iterators that point to the beginning and end of the map.
    std::partial_sort(freqVec.begin(), freqVec.begin() + k, freqVec.end(), [](const auto& a, const auto& b) {
        return a.second > b.second; // sort by frequency in descending order
    });

    //TODO: implementation 2: using quickselect
    //c++ uses std::nth_element which is an implementation of quickselect
    

    
    int ans = 1;

    std::cout << "Top " << k << " most frequent numbers:\n";

    for (int i = 0; i < k && i < freqVec.size(); ++i) {
        std::cout << freqVec[i].first << " (frequency: " << freqVec[i].second << ")\n";
        ans *= freqVec[i].first; // multiply the top k numbers
    }

    std::cout << "The product of the top " << k << " most frequent numbers is: " << ans << "\n";

    return 0;
}
