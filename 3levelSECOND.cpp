#include <iostream>
#include <vector>
#include <chrono>
using namespace std;

int linearSearch(vector<int>& arr, int target) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

int binarySearch(vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target) return mid;

        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }

    return -1;
}

int main() {
    const int n = 100000;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        arr[i] = i;
    }

    int target = n - 1;

    auto start1 = chrono::high_resolution_clock::now();
    linearSearch(arr, target);
    auto end1 = chrono::high_resolution_clock::now();

    auto start2 = chrono::high_resolution_clock::now();
    binarySearch(arr, target);
    auto end2 = chrono::high_resolution_clock::now();

    auto linearTime = chrono::duration_cast<chrono::microseconds>(end1 - start1).count();
    auto binaryTime = chrono::duration_cast<chrono::microseconds>(end2 - start2).count();

    cout << "Linear search: " << linearTime << " microseconds" << endl;
    cout << "Binary search: " << binaryTime << " microseconds" << endl;

    return 0;
}