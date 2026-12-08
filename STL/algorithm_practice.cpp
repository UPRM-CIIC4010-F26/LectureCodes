#include<algorithm>
#include<iostream>

using namespace std;

int main() {
    vector<int> numbers = {1, 2, 3, 4, 5, 6, 7};

    auto found = binary_search(numbers.begin(), numbers.begin() + 3, 5);

    cout << boolalpha;
    cout << "Found 5: " << found;
    cout << endl;

    vector<int> unordered_nums = {9, 3, 6, 1, 4, 8, 2};

    for(int i: unordered_nums)
        cout << i << " ";
    cout << endl;

    sort(unordered_nums.begin(), unordered_nums.end());
    for(int i: unordered_nums)
        cout << i << " ";
    cout << endl;
}