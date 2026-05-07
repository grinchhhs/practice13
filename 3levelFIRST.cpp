#include <iostream>
#include <string>
using namespace std;

int main() {
    const int n = 5;
    string arr[n] = {"Anna", "Okyn", "Dmytro", "Anton", "Oleh"};

    string target;
    cin >> target;

    int left = 0;
    int right = n - 1;

    int result = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target) {
            result = mid;
            break;
        }

        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    cout << result;

    return 0;
}