
#include <iostream>
using namespace std;

// Task 1: Function to insert elements into array
void insertArray(int arr[], int n) {
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

// Task 2: Function to find maximum value
int findMax(int arr[], int n) {
    int maxVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal)
            maxVal = arr[i];
    }
    return maxVal;
}

// Task 2: Function to find minimum value
int findMin(int arr[], int n) {
    int minVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < minVal)
            minVal = arr[i];
    }
    return minVal;
}

void solve() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n]; // Array declaration

    insertArray(arr, n); // Insert values

    int maximum = findMax(arr, n);
    int minimum = findMin(arr, n);

    // Task 3: Print results
    cout << "\nMaximum value: " << maximum << endl;
    cout << "Minimum value: " << minimum << endl;

    // Task 4: Time & Space Complexity
    cout << "\n--- Time & Space Complexity ---\n";
    cout << "Time Complexity: O(n)\n";
    cout << "Space Complexity: O(n)  (array of size n)\n";
}

int main() {
    solve();
    return 0;
}
