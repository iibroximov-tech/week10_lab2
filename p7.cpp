#include<iostream>
using namespace std;
int countAuthentic(const string &s) {
    bool seen [26] = {false};
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];
        if (ch >= 'A' && ch <= 'Z') {
        int index = ch - 'A':
        if (!seen [index]) {
        seen [index] = true;
        count++;
        }
        return count;
        }
        D
        int main () {
        string s;
        cout<<"Enter text: ";
        getline( [8] cin, [8] s);
        cout<<"Number of authentic characters: "<<countAuthentic(s) <<endl;
        return 0;
        }//
// Created by Ilxomjon Ibroximov on 31/10/25.
//
