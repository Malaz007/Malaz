#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

// Binary search implementation on a sorted vector
int binarySearch(const vector<int>& arr, int target) {
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid;
        }
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

// Compute greatest common divisor using Euclidean algorithm
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    vector<int> numbers = {42, 7, 19, 3, 88, 15, 23, 56};
    sort(numbers.begin(), numbers.end());

    cout << "Sorted numbers: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl;

    int target = 23;
    int index = binarySearch(numbers, target);

    if (index != -1) {
        cout << "Found " << target << " at index: " << index << endl;
    } else {
        cout << target << " not found." << endl;
    }

    cout << "GCD(48, 18) = " << gcd(48, 18) << endl;

    return 0;
}
