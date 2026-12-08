#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main() {
    auto filter = [] (int x) {return x < 7;};
    auto filter2 = [] (int x) {return x % 2 ==0;};

    vector<int> unordered_nums = {9, 3, 6, 1, 4, 8, 2};

    // for(int i : unordered_nums) {
    //     if(filter2(i)) {
    //         cout << i << " ";
    //     }
    // }

    for(int i : unordered_nums) {
        cout << i << " ";
    }
    cout << endl;
    int count_even = count_if(unordered_nums.begin(), unordered_nums.end(), filter2);

    cout << "Even values in vector: " << count_even << endl;

    int count_less_than_7 = count_if(unordered_nums.begin(), unordered_nums.end(), filter);

    cout << "Values in vector < 7: " << count_less_than_7 << endl;

    int count_odd = count_if(unordered_nums.begin(), unordered_nums.end(), [] (int x) {
        return x % 2 !=0;
    });

    cout << "Odds in vector: " << count_odd << endl;
}