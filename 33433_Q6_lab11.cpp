#include <iostream>
using namespace std;

void sc(char *Text, int *size) {
    if (*size == 0) return;
    bool cap = true;
    for (int i = 0; i < *size; i++) {
    char ch = Text[i];
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        if (cap) {
            if (ch >= 'a' && ch <= 'z') Text[i] = ch - ('a' - 'A');
                cap = false;
            } else {
            if (ch >= 'A' && ch <= 'Z') Text[i] = ch + ('a' - 'A');
            }
        }
        if (ch == '.') cap = true;
    }
}

int main() {
    int n;
    cout << "Enter size of text: ";
    cin >> n;
    char text[n];
    cout<< "Enter text: ";
    for (int i = 0; i < n; i++) cin.get(text[i]);
    sc(text, &n);
    for (int i = 0; i < n; i++) cout << text[i];
    cout << endl;
    return 0;
}
