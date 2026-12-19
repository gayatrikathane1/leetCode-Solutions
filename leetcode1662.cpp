
#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
    string s1 = "";
    string s2 = "";

    for (string s : word1) {
        s1 += s;
    }

    for (string s : word2) {
        s2 += s;
    }

    return s1 == s2;
}

int main() {
    vector<string> word1 = {"ab", "c"};
    vector<string> word2 = {"a", "bc"};

    if (arrayStringsAreEqual(word1, word2)) {
        cout << "true";
    } else {
        cout << "false";
    }

    return 0;
}
