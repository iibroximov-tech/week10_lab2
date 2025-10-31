#include <iostream>
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        char c = tolower(s[i]);
        if (c >= 'a' && c <= 'z') {
            counts[c - 'a']++;
        }
    }
}

int main() {
    string input;
    int counts[26] = {0};

    getline(cin, input);
    count(input.c_str(), counts);

    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            cout << char('a' + i) << ":" << counts[i] << endl;
        }
    }
    return 0;
}//
// Created by Ilxomjon Ibroximov on 31/10/25.
//
