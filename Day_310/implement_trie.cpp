#include <bits/stdc++.h>
using namespace std;

class Trie {
    vector<string> words;

public:
    Trie() {}

    void insert(string word) {
        words.push_back(word);
    }

    bool search(string word) {
        for (string stored : words) {
            if (stored == word)
                return true;
        }
        return false;
    }

    bool startsWith(string prefix) {
        for (string stored : words) {
            if (stored.compare(0, prefix.size(), prefix) == 0)
                return true;
        }
        return false;
    }
};