#include <iostream>
using namespace std;

void reverseString(string& s) {
    int left = 0, right = s.length() - 1;
    while (left < right) {
        swap(s[left], s[right]);
        left++;
        right--;
    }
}

int main() {
    string s;
    cin >> s;
    reverseString(s);
    cout << s << endl;
    return 0;
}//
// Created by Ilxomjon Ibroximov on 31/10/25.
//
