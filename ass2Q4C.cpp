#include <iostream>
using namespace std;
bool vowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}

int main() {
    char str[100], edi[100];
    cout << "string: ";
    cin >> str;
    int j = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (!vowel(str[i])) {
            edi[j++] = str[i];
        }
    }
    edi[j] = '\0';
    cout << "new string: " << edi << endl;
    return 0;
}