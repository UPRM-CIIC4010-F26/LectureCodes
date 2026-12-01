#include <vector>
#include <iostream>
#include "SortingAlgorithm.hpp"

using namespace std;

class BubbleSort : public SortingAlgorithm {
    // Optimized bubble sort
    void sort(vector<int> &values) override {
        int n = values.size();
        int steps = 0;
        for (int i = 0; i < n - 1; i++) { // i <= n-2
            bool swapped = false;
            for (int j = 0; j < n - i - 1; j++) {
                steps++;
                if (values[j] > values[j + 1]) {
                    swap(values[j], values[j + 1]);
                    swapped = true;
                }
            }
            if (!swapped)
                break;
        }
        cout << "Total steps: " << steps << endl;
    }
};

class SelectionSort: public SortingAlgorithm {
    void sort(vector<int> &values) override {
        int size = values.size();
        for(int i = 0; i < size - 1; i++) {
            int min_pos = i;
            for(int j = i + 1; j < size; j++) {
                if(values[min_pos] > values[j])
                    min_pos = j;
            }
            swap(values[min_pos], values[i]);
        }
    }
};

class InsertionSort: public SortingAlgorithm {
    void sort(vector<int> &values) override {
        int size = values.size();
        for(int i = 1; i < size; i++) {
            int j = i - 1;
            while(j >= 0 && values[j] > values[j + 1]){
                swap(values[j], values[j+1]);
                j--;
            }
        }
    }
};

class MergeSort: public SortingAlgorithm {
    void sort(vector<int> &values) override {
        if(values.size() <= 1)
            return;
        size_t mid_point = values.size()/2;
        vector<int> left(values.begin(), values.begin() + mid_point);
        vector<int> right(values.begin() + mid_point, values.end());
        sort(left);
        sort(right);
        values = merge(left, right);
    }

    vector<int> merge(vector<int> left, vector<int> right) {
        size_t i = 0;
        size_t j = 0;
        vector<int> result;
        while(i < left.size() && j < right.size()) {
            if(left[i] < right[j]) {
                result.push_back(left[i]);
                i++;
            }
            else{
                result.push_back(right[j]);
                j++;
            }
        }
        while(i < left.size())
            result.push_back(left[i++]);
        while(j < right.size())
            result.push_back(right[j++]);
        return result;
    }
};

class QuickSort: public SortingAlgorithm {
    void sort(vector<int> &values) override {
        quickSort(values, 0, values.size() - 1);
    }

    void quickSort(vector<int> &values, int low, int high) {
        if (low < high) {
            int pi = partition(values, low, high);
            quickSort(values, low, pi - 1);
            quickSort(values, pi + 1, high);
        }
    }

    int partition(vector<int> &values, int low, int high) {
        int pivot = values[high];
        int i = low - 1;
        for (int j = low; j <= high - 1; j++) {
            if (values[j] < pivot) {
                i++;
                swap(values[i], values[j]);
            }
        }
        swap(values[i + 1], values[high]);
        return i + 1;
    }
};

int main()
{
    vector<int> numbers = {5, 89, 2, 12, 65, 34, 77};
    SortingAlgorithm *algo = new InsertionSort();

    for (int i : numbers)
        cout << i << " ";
    cout << endl;
    algo->sort(numbers);
    cout << "After sorting:\n";
    for (int i : numbers)
        cout << i << " ";
    cout << endl;
}