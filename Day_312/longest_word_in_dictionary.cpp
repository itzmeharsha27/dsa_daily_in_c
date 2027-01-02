#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end());

        unordered_set<string> st;
        string ans = "";

        for (string word : words) {
            bool valid = true;

            for (int i = 1; i < word.size(); i++) {
                if (!st.count(word.substr(0, i))) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                st.insert(word);

                if (word.size() > ans.size())
                    ans = word;
            }
        }

        return ans;
    }
};