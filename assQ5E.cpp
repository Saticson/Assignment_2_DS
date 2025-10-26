#include <iostream>
using namespace std;
class symmetric {
    int *A;
    int n;
public:
    symmetric(int size) {
        n = size;
        A = new int[n*(n+1)/2];
        for (int i = 0; i < n*(n+1)/2; i++) A[i] = 0;
    }
    void set(int i, int j, int x) {
        if (i >= j) A[(i*(i-1))/2 + (j-1)] = x;
        else A[(j*(j-1))/2 + (i-1)] = x;
    }
    int get(int i, int j) {
        if (i >= j) return A[(i*(i-1))/2 + (j-1)];
        else return A[(j*(j-1))/2 + (i-1)];
    }
    ~symmetric() { delete[] A; }
};

int main() {
    symmetric sym(4);
    sym.set(1,1,1); sym.set(2,1,1); sym.set(2,2,2); sym.set(3,1,1); sym.set(3,2,2); sym.set(3,3,3); sym.set(4,1,1); sym.set(4,2,2); sym.set(4,3,3); sym.set(4,4,4);
    for(int i=1;i<=4;i++){
        for(int j=1;j<=4;j++){
            cout << sym.get(i,j) << " ";
        }
        cout << endl;
    }
    return 0;
}