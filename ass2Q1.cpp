#include <iostream>
using namespace std;

int binarysearch(int *arr, int fin, int n) {
    int left = 0;
    int right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == fin) {
            return mid;
        }
        if (arr[mid] > fin) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return -1;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = sizeof(arr)/sizeof(int);
    int fin = 3;
    int a = binarysearch(arr,fin,n);
    cout << a;
    return 0;
}