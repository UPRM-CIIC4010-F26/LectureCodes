#include<iostream>
#include<string>
#include<unordered_map>
#include<vector>

// Counts how many times each word appears
// Returns map where key is the word and value is the count
std::unordered_map<std::string, int> workFrequency(std::vector<std::string> words) {
    std::unordered_map<std::string, int> frequencies;
    for(std::string word : words) {
        if(frequencies.find(word) == frequencies.end())
            frequencies[word] = 1;
        else
            // frequencies[word] = frequencies[word] + 1
            frequencies[word]++;
    }
    return frequencies;
    
}

int main() {
    std::vector<std::string> words = {"apple", "banana", "apple", "orange", "banana", "apple"};
    std::unordered_map<std::string, int> frequencies = workFrequency(words);

    // Iterate through the map and print all key-value pairs
    std::cout << "Word frequencies:" << std::endl;
    for (const auto& pair : frequencies) {
        // first = key and second = value
        std::cout << pair.first << ": " << pair.second << std::endl;
    }
    return 0;
}