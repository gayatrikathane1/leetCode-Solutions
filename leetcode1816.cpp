
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    int k;

    getline(cin, s);
    cin >> k;

    int count = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == ' ') {
            count++;
        }

        if (count == k) {
            cout << s.substr(0, i);
            return 0;
        }
    }

    cout << s;

    return 0;
}
