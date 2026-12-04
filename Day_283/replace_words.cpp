#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> roots(dictionary.begin(), dictionary.end());

        stringstream ss(sentence);
        string word, result;

        while (ss >> word) {
            string prefix;

            for (char c : word) {
                prefix += c;

                if (roots.count(prefix)) {
                    word = prefix;
                    break;
                }
            }

            if (!result.empty())
                result += " ";

            result += word;
        }

        return result;
    }
};