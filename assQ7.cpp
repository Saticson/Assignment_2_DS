#include <iostream>
using namespace std;
int countinvert(int arr[], int n) {
    int inv = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) inv++;
        }
    }
    return inv;
}

int main() {
    int n;
    cout << "number of elements?";
    cin >> n;
    int* arr = new int[n];
    cout << "element?";
    for (int i = 0; i < n; i++) cin >> arr[i];
    int inv = countinvert(arr, n);
    cout << "inversions: " << inv << endl;
    delete[] arr;
    return 0;
}