#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> splitWordsBySeparator(vector<string>& words, char separator) {
    vector<string> ans;

    for (string word : words) {
        string temp = "";

        for (char ch : word) {
            if (ch == separator) {
                if (temp != "") {
                    ans.push_back(temp);
                    temp = "";
                }
            }
            else {
                temp += ch;
            }
        }

        if (temp != "") {
            ans.push_back(temp);
        }
    }

    return ans;
}

int main() {
    vector<string> words = {"one.two.three", "four.five", "six"};
    char separator = '.';

    vector<string> result = splitWordsBySeparator(words, separator);

    for (string s : result) {
        cout << s << " ";
    }

    return 0;
}