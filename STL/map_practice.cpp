#include<iostream>
#include<string>
#include<unordered_map>
#include<vector>
   


int main() {
    std::unordered_map<std::string, int> myMap;

    // Insert key-value pairs into the map
    myMap["apple"] = 10;
    myMap["banana"] = 29;
    myMap["orange"] = 3;

    // Access values using keys
    std::cout << "Value for key 'apple': " << myMap["apple"] << std::endl;
    std::cout << "Value for key 'banana': " << myMap["banana"] << std::endl;

    std::cout << myMap["grape"]<<std::endl;
    // Check if a key exists in the map
    if (myMap.find("grape") != myMap.end()) {
        std::cout << "Key 'grape' exists in the map." << std::endl;
    } else {
        std::cout << "Key 'grape' does not exist in the map." << std::endl;
    }
    myMap.emplace("grape", 65);
    if (myMap.find("grape") != myMap.end()) {
        std::cout << "Key 'grape' exists in the map." << std::endl;
    } else {
        std::cout << "Key 'grape' does not exist in the map." << std::endl;
    }
    // Iterate through the map and print all key-value pairs
    std::cout << "All key-value pairs in the map:" << std::endl;
    for (const auto& pair : myMap) {
        std::cout << pair.first << ": " << pair.second << std::endl;
    }

    return 0;
}