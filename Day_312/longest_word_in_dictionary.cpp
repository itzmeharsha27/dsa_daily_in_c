#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        string ans = "";

        unordered_set<string> st(words.begin(), words.end());

        for (string word : words) {
            bool valid = true;

            for (int i = 1; i < word.size(); i++) {
                if (!st.count(word.substr(0, i))) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                if (word.size() > ans.size() ||
                    (word.size() == ans.size() && word < ans)) {
                    ans = word;
                }
            }
        }

        return ans;
    }
};