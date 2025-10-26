#include <iostream>
using namespace std;
struct triplet {
    int row, col, val;
};

void multiply(triplet a[], triplet b[], triplet fin[], int n1, int n2) {
    int n = a[0].row;
    int temp[10][10] = {0};
    for (int i = 1; i <= a[0].val; i++) {
        temp[a[i].row][a[i].col] = a[i].val;
    }
    for (int i = 1; i <= b[0].val; i++) {
        temp[b[i].row][b[i].col] += b[i].val;
    }
    int k = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (temp[i][j] != 0) {
                fin[k++] = {i, j, temp[i][j]};
            }
        }
    }
    fin[0] = {n, n, k-1};
}

int main() {
    triplet a[3] = {{3,3,2},{0,2,10},{2,1,3}};
    triplet b[4] = {{3,3,3},{0,2,2},{1,1,4},{2,1,1}};
    triplet fin[10];
    multiply(a, b, fin, 4, 3);
    for (int i = 0; i <= fin[0].val; i++) {
        cout << fin[i].row << " " << fin[i].col << " " << fin[i].val << endl;
    }
    return 0;
}