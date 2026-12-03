#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end());

        unordered_set<string> valid;
        valid.insert("");

        string answer;

        for (const string& word : words) {
            if (valid.count(word.substr(0, word.size() - 1))) {
                valid.insert(word);

                if (word.size() > answer.size())
                    answer = word;
            }
        }

        return answer;
    }
};