#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        unordered_set<string> st(words.begin(), words.end());

        sort(words.begin(), words.end());

        string answer = "";

        for (string word : words) {
            bool valid = true;

            for (int i = 1; i <= word.size(); i++) {
                if (!st.count(word.substr(0, i))) {
                    valid = false;
                    break;
                }
            }

            if (valid && word.size() > answer.size()) {
                answer = word;
            }
        }

        return answer;
    }
};