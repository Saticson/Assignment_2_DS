#include <iostream>
using namespace std;
void mswap(char& a, char& b) {
    char temp = a;
    a = b;
    b = temp;
}

int mstrlen(const char* str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int main() {
    char str[100];
    cout << "enter string: ";
    cin >> str;
    int n = mstrlen(str);
    for (int i = 0; i < n / 2; i++) {
        mswap(str[i], str[n - i - 1]);
    }
    cout << "reversed: " << str << endl;
    return 0;
}