#include <iostream>
using namespace std;
int mstrcmp(const char* s1, const char* s2) {
    while (*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return *(const unsigned char*)s1 - *(const unsigned char*)s2;
}

void mstrcpy(char* des, const char* src) {
    int i = 0;
    while (src[i] != '\0') {
        des[i] = src[i];
        i++;
    }
    des[i] = '\0';
}

int main() {
    int n;
    cout << "Enter number of strings: ";
    cin >> n;
    char arr[100][100];
    cout << "Enter strings:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (mstrcmp(arr[j], arr[j + 1]) > 0) {
                char temp[100];
                mstrcpy(temp, arr[j]);
                mstrcpy(arr[j], arr[j + 1]);
                mstrcpy(arr[j + 1], temp);
            }
        }
    }
    
    cout << "new strings:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
    return 0;
}