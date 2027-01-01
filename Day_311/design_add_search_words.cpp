#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    vector<string> words;

public:
    WordDictionary() {}

    void addWord(string word) {
        words.push_back(word);
    }

    bool search(string word) {
        for (string stored : words) {
            if (stored.size() != word.size())
                continue;

            bool match = true;

            for (int i = 0; i < word.size(); i++) {
                if (word[i] != '.' && word[i] != stored[i]) {
                    match = false;
                    break;
                }
            }

            if (match)
                return true;
        }

        return false;
    }
};