#include <iostream>
using namespace std;

int main() {
    const int n = 10;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cin >> target;

    int left = 0;
    int right = n - 1;
    int steps = 0;

    int result = -1;

    while (left <= right) {
        steps++;

        int mid = (left + right) / 2;

        if (arr[mid] == target) {
            result = mid;
            break;
        }

        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }

    cout << result << " " << steps;

    return 0;
}