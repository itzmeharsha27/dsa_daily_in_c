#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end());

        unordered_set<string> valid;
        valid.insert("");

        string answer = "";

        for (string word : words) {
            bool possible = true;

            for (int i = 1; i < word.size(); i++) {
                if (!valid.count(word.substr(0, i))) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                valid.insert(word);

                if (word.size() > answer.size())
                    answer = word;
            }
        }

        return answer;
    }
};