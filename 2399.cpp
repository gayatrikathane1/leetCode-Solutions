
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    bool checkDistances(string s, vector<int>& distance) {

        vector<int> first(26, -1);

        for (int i = 0; i < s.length(); i++) {

            int index = s[i] - 'a';

            if (first[index] == -1) {
                first[index] = i;
            }
            else {
                int dist = i - first[index] - 1;

                if (dist != distance[index]) {
                    return false;
                }
            }
        }

        return true;
    }
};

int main() {
    Solution obj;

    string s = "abaccb";

    vector<int> distance = {
        1, 3, 0, 5, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0
    };

    cout << boolalpha << obj.checkDistances(s, distance);

    return 0;
}
