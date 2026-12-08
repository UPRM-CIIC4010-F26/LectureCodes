#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main() {
    vector<int> unordered_nums = {9, 3, 6, 1, 4, 8, 2};
    for(int i: unordered_nums) cout << i << " ";
    cout << endl;

    cout << "Sin lambda" << endl;
    sort(unordered_nums.begin(), unordered_nums.end());

    for(int i: unordered_nums) cout << i << " ";
    cout << endl;

    cout << "Con lambda" << endl;
    sort(unordered_nums.begin(), unordered_nums.end(), 
    [] (int x, int y) {
        return x > y;
    });

    for(int i: unordered_nums) cout << i << " ";
    cout << endl;
}