#include <iostream>
using namespace std;

int main() {
    char word[100];
    cin >> word;

    int upperCount = 0, lowerCount = 0;

    for (int i = 0; word[i] != '\0'; i++) {
        if (isupper(word[i])) upperCount++;
        else lowerCount++;
    }

    if (upperCount > lowerCount) {
        for (int i = 0; word[i] != '\0'; i++) {
            word[i] = toupper(word[i]);
        }
    } else {
        for (int i = 0; word[i] != '\0'; i++) {
            word[i] = tolower(word[i]);
        }
    }

    cout << word << endl;
    return 0;
}//
// Created by Ilxomjon Ibroximov on 31/10/25.
//
