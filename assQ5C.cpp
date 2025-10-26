#include <iostream>
using namespace std;
class lowertriangular {
    int *A;
    int n;
public:
    lowertriangular(int size) {
        n = size;
        A = new int[n*(n+1)/2];
        for (int i = 0; i < n*(n+1)/2; i++) A[i] = 0;
    }
    void set(int i, int j, int x) {
        if (i >= j) A[(i*(i-1))/2 + (j-1)] = x;
    }
    int get(int i, int j) {
        if (i >= j) return A[(i*(i-1))/2 + (j-1)];
        else return 0;
    }
    ~lowertriangular() { delete[] A; }
};

int main() {
    lowertriangular low(4);
    low.set(1,1,1); low.set(2,1,2); low.set(2,2,1); low.set(3,1,3); low.set(3,2,2); low.set(3,3,1); low.set(4,1,4); low.set(4,2,3); low.set(4,3,2); low.set(4,4,1);
    for(int i=1;i<=4;i++){
        for(int j=1;j<=4;j++){
            cout << low.get(i,j) << " ";
        }
        cout << endl;
    }
    return 0;
}