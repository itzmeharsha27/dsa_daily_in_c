#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> roots(dictionary.begin(), dictionary.end());

        stringstream ss(sentence);
        string word, result;

        while (ss >> word) {
            result += word + " ";
        }

        if (!result.empty())
            result.pop_back();

        return result;
    }
};