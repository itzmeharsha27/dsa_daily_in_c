#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        unordered_set<string> st(words.begin(), words.end());

        sort(words.begin(), words.end());

        unordered_set<string> valid = {""};
        string answer = "";

        for (string& word : words) {
            string prefix = word.substr(0, word.size() - 1);

            if (valid.count(prefix)) {
                valid.insert(word);

                if (word.size() > answer.size())
                    answer = word;
            }
        }

        return answer;
    }
};