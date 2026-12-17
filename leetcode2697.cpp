
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string makeSmallestPalindrome(string s) {
    int i = 0;
    int j = s.length() - 1;

    while (i < j) {
        if (s[i] != s[j]) {
            char ch = min(s[i], s[j]);
            s[i] = ch;
            s[j] = ch;
        }

        i++;
        j--;
    }

    return s;
}

int main() {
    string s = "egcfe";

    cout << makeSmallestPalindrome(s);

    return 0;
}
