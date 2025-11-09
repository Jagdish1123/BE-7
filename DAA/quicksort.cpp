#include <bits/stdc++.h>

using namespace std;

// ----------- DETERMINISTIC QUICK SORT -----------
int detPart(vector<int> &arr, int low, int high) {
    int pivot = arr[low];
    int left = low + 1, right = high;

    while (true) {
        while (left <= right && arr[left] <= pivot) left++;
        while (left <= right && arr[right] >= pivot) right--;
        if (left > right) break;
        swap(arr[left], arr[right]);
    }
    swap(arr[low], arr[right]);
    return right;
}

void detQuick(vector<int> &arr, int low, int high, int &cmp, int &swp) {
    if (low < high) {
        int pivotIndex = detPart(arr, low, high);
        cmp += (high - low); // Count comparisons
        swp += 2;            // Count swaps

        detQuick(arr, low, pivotIndex - 1, cmp, swp);
        detQuick(arr, pivotIndex + 1, high, cmp, swp);
    }
}

// ----------- RANDOMIZED QUICK SORT -----------
int randPart(vector<int> &arr, int low, int high) {
    int pivotIndex = low + rand() % (high - low + 1);
    swap(arr[low], arr[pivotIndex]);
    int pivot = arr[low];
    int left = low + 1, right = high;

    while (true) {
        while (left <= right && arr[left] <= pivot) left++;
        while (left <= right && arr[right] >= pivot) right--;
        if (left > right) break;
        swap(arr[left], arr[right]);
    }
    swap(arr[low], arr[right]);
    return right;
}

void randQuick(vector<int> &arr, int low, int high, int &cmp, int &swp) {
    if (low < high) {
        int pivotIndex = randPart(arr, low, high);
        cmp += (high - low); // Count comparisons
        swp += 2;            // Count swaps

        randQuick(arr, low, pivotIndex - 1, cmp, swp);
        randQuick(arr, pivotIndex + 1, high, cmp, swp);
    }
}

// ----------- UTILITY FUNCTIONS -----------
void show(const vector<int> &arr) {
    for (int x : arr) cout << x << " ";
    cout << endl;
}

// ----------- MAIN FUNCTION -----------
int main() {
    srand(time(0));
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    while (true) {
        cout << "\n1. Deterministic Quick Sort\n2. Randomized Quick Sort\n3. Exit\n";
        cout << "Enter choice: ";
        int ch;
        cin >> ch;

        vector<int> temp = arr;
        int cmp = 0, swp = 0;

        switch (ch) {
            case 1:
                cout << "\nOriginal Array:\n";
                show(temp);
                detQuick(temp, 0, temp.size() - 1, cmp, swp);
                cout << "Sorted (Deterministic):\n";
                show(temp);
                cout << "Comparisons: " << cmp << "\nSwaps: " << swp << endl;
                break;

            case 2:
                cout << "\nOriginal Array:\n";
                show(temp);
                randQuick(temp, 0, temp.size() - 1, cmp, swp);
                cout << "Sorted (Randomized):\n";
                show(temp);
                cout << "Comparisons: " << cmp << "\nSwaps: " << swp << endl;
                break;

            case 3:
                cout << "Exiting..." << endl;
                return 0;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
}
