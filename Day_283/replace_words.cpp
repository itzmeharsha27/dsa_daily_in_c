#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> roots(dictionary.begin(), dictionary.end());

        stringstream ss(sentence);
        string word, result;

        while (ss >> word) {
            string replacement = word;

            for (int i = 1; i <= word.size(); i++) {
                string prefix = word.substr(0, i);

                if (roots.count(prefix)) {
                    replacement = prefix;
                    break;
                }
            }

            result += replacement + " ";
        }

        if (!result.empty())
            result.pop_back();

        return result;
    }
};