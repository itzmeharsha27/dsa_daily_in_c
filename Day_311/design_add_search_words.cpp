#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    unordered_set<string> words;

public:
    WordDictionary() {}

    void addWord(string word) {
        words.insert(word);
    }

    bool search(string word) {
        for (const string& stored : words) {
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