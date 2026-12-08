#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main() {
    auto difference = [] (int x, int y) {return x - y;};

    cout << difference(10, 7) << endl;
    cout << difference(12, 67) << endl;
    cout << difference(1, 7) << endl;
}