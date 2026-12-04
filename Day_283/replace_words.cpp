#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> roots(dictionary.begin(), dictionary.end());

        stringstream ss(sentence);
        string word, answer;

        while (ss >> word) {
            string prefix;

            for (char c : word) {
                prefix += c;

                if (roots.count(prefix)) {
                    word = prefix;
                    break;
                }
            }

            if (!answer.empty())
                answer += " ";

            answer += word;
        }

        return answer;
    }
};