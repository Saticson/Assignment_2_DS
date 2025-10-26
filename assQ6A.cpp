#include <iostream>
using namespace std;
struct triplet {
    int row, col, val;
};

void transpose(triplet mat[], triplet fin[], int n) {
    fin[0].row = mat[0].col;
    fin[0].col = mat[0].row;
    fin[0].val = mat[0].val;
    int k = 1;
    for (int i = 0; i < mat[0].col; i++) {          // new row
        for (int j = 1; j <= mat[0].val; j++) {     // scan all entries
            if (mat[j].col == i) {
                fin[k].row = mat[j].col;
                fin[k].col = mat[j].row;
                fin[k].val = mat[j].val;
                k++;
            }
        }
    }
}
int main() {
    triplet mat[5] = {{3,3,4},{0,1,1},{1,2,2},{1,0,3},{2,0,4}};
    triplet fin[5];
    transpose(mat, fin, 5);
    cout << "Transpose (triplet):\n";
    for (int i = 0; i < 5; i++) {
        cout << fin[i].row << " " << fin[i].col << " " << fin[i].val << endl;
    }
    return 0;
}