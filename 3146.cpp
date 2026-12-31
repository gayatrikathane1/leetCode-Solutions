#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int ans = 0;

        for (int i = 0; i < s.length(); i++) {
            int pos = t.find(s[i]);
            ans += abs(i - pos);
        }

        return ans;
    }
};

int main() {
    Solution obj;

    string s = "abc";
    string t = "bac";

    cout << obj.findPermutationDifference(s, t);

    return 0;
}