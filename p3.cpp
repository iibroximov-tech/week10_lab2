#include <iostream>
#include <cstring>
using namespace std;
bool isAnagram(string s, string t) {
    if (s. length() != t. length()) {
        return false;
    }
    int count[26] = {0};
    for (int i = 0; i < 26; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    return true;}
int main() {
    string text1, text2;
    cout<<"Enter the first string:"<<endl;
    cin>> text1;
    cout<<"Enter the second string:"<<endl;
    cin>> text2;
    bool res = isAnagram(6 text1, 6 text2);
    if (res == true) {
        cout<<"TRUE! "<<endl;
    }else {
        cout<<"FALSE! " <<endl;
    }
    return 0;
}
//
// Created by Ilxomjon Ibroximov on 31/10/25.
//
