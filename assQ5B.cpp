#include <iostream>
using namespace std;
class tridiagonal{
    int *A;
    int n;
public:
    tridiagonal(int size) {
        n = size;
        A = new int[3*n-2];
        for (int i = 0; i < 3*n-2; i++) A[i] = 0;
    }
    void set(int i, int j, int x) {
        if (i-j == 1) A[i-2] = x;
        else if (i-j == 0) A[n-1+i-1] = x;
        else if (i-j == -1) A[2*n-1+i-1] = x;
    }
    int get(int i, int j) {
        if (i-j == 1) return A[i-2];
        else if (i-j == 0) return A[n-1+i-1];
        else if (i-j == -1) return A[2*n-1+i-1];
        else return 0;
    }
    ~tridiagonal() { delete[] A; }
};

int main() {
    tridiagonal tri(4);
    tri.set(1,1,1); tri.set(2,2,1); tri.set(3,3,1); tri.set(4,4,1);
    tri.set(2,1,2); tri.set(3,2,2); tri.set(4,3,2);
    tri.set(1,2,3); tri.set(2,3,3); tri.set(3,4,3);
    for(int i=1;i<=4;i++){
        for(int j=1;j<=4;j++){
            cout << tri.get(i,j) << " ";
        }
        cout << endl;
    }
    return 0;
}