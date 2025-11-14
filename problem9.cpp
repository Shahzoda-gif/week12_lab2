#include <iostream>
using namespace std;

string normalize(string s) {
    if (s.size() > 0) {
        s[0] = toupper(s[0]);
        for (int i = 1; i < s.size(); i++) {
            s[i] = toupper(s[i]);
        }
    }
    return s;
}
int main() {
    string input;
    cin >> input;

    cout << normalize(input) << endl;
    return 0;
}
//
// Created by Shahzodaxon Anvarova on 14/11/25.
//