#include <iostream>
using namespace std;

bool isPalindrome(char s[]) {
    int left = 0, right = strlen(s) - 1;

    while (left < right) {
        if (tolower(s[left]) != tolower(s[right])) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main() {
    char s[100];
    cin >> s;
    cout << (isPalindrome(s) ? "true" : "false") << endl;
    return 0;
}//
// Created by Ilxomjon Ibroximov on 31/10/25.
//
