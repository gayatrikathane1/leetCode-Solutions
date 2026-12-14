
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int findPermutationDifference(string s, string t) {
    int ans = 0;

    for (int i = 0; i < s.length(); i++) {
        int pos = t.find(s[i]);
        ans += abs(i - pos);
    }

    return ans;
}

int main() {
    string s = "abc";
    string t = "bac";

    cout << findPermutationDifference(s, t);

    return 0;
}
