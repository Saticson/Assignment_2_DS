#include <iostream>
using namespace std;
struct triplet {
    int row, col, val;
};

void add(triplet a[], triplet b[], triplet fin[], int n1, int n2) {
    fin[0] = a[0];
    int i=1, j=1, k=1;
    while(i<=a[0].val && j<=b[0].val) {
        if(a[i].row == b[j].row && a[i].col == b[j].col) {
            fin[k] = {a[i].row, a[i].col, a[i].val + b[j].val};
            i++; j++; k++;
        } else if(a[i].row < b[j].row || (a[i].row == b[j].row && a[i].col < b[j].col)) {
            fin[k++] = a[i++];
        } else {
            fin[k++] = b[j++];
        }
    }
    while(i<=a[0].val) fin[k++] = a[i++];
    while(j<=b[0].val) fin[k++] = b[j++];
    fin[0].val = k-1;
}

int main() {
    triplet a[5] = {{3,3,4},{0,0,10},{0,1,10},{2,1,14},{2,2,9}};
    triplet b[4] = {{3,3,3},{0,1,4},{2,0,3},{2,2,5}};
    triplet fin[7];
    add(a, b, fin, 4, 3);
    for (int i = 0; i <= fin[0].val; i++) {
        cout << fin[i].row << " " << fin[i].col << " " << fin[i].val << endl;
    }
    return 0;
}