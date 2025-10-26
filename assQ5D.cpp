#include <iostream>
using namespace std;
class uppertriangular {
    int *A;
    int n;
public:
    uppertriangular(int size) {
        n = size;
        A = new int[n*(n+1)/2];
        for (int i = 0; i < n*(n+1)/2; i++) A[i] = 0;
    }
    void set(int i, int j, int x) {
        if (i <= j) A[(j*(j-1))/2 + (i-1)] = x;
    }
    int get(int i, int j) {
        if (i <= j) return A[(j*(j-1))/2 + (i-1)];
        else return 0;
    }
    ~uppertriangular() { delete[] A; }
};

int main() {
    uppertriangular up(4);
    up.set(1,1,1); up.set(1,2,2); up.set(1,3,3); up.set(1,4,4); up.set(2,2,1); up.set(2,3,2); up.set(2,4,3);up.set(3,3,1); up.set(3,4,2);up.set(4,4,1);
    for(int i=1;i<=4;i++){
        for(int j=1;j<=4;j++){
            cout << up.get(i,j) << " ";
        }
        cout << endl;
    }
    return 0;
}