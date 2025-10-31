#include <iostream>
using namespace std;

int romanToInt(char roman[]) {
    int result = 0;
    int len = strlen(roman);

    for (int i = 0; i < len; i++) {
        switch (roman[i]) {
            case 'I':
                if (i + 1 < len && (roman[i + 1] == 'V' || roman[i + 1] == 'X'))
                    result -= 1;
                else
                    result += 1;
                break;
            case 'V': result += 5; break;
            case 'X':
                if (i + 1 < len && (roman[i + 1] == 'L' || roman[i + 1] == 'C'))
                    result -= 10;
                else
                    result += 10;
                break;
            case 'L': result += 50; break;
            case 'C':
                if (i + 1 < len && (roman[i + 1] == 'D' || roman[i + 1] == 'M'))
                    result -= 100;
                else
                    result += 100;
                break;
            case 'D': result += 500; break;
            case 'M': result += 1000; break;
        }
    }
    return result;
}

int main() {
    char roman[20];
    cin >> roman;
    cout << romanToInt(roman) << endl;
    return 0;
}//
// Created by Ilxomjon Ibroximov on 31/10/25.
//
