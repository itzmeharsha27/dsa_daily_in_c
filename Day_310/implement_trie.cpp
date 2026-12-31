#include <bits/stdc++.h>
using namespace std;

class Trie {
    set<string> words;

public:
    Trie() {}

    void insert(string word) {
        words.insert(word);
    }

    bool search(string word) {
        return words.find(word) != words.end();
    }

    bool startsWith(string prefix) {
        auto it = words.lower_bound(prefix);

        if (it == words.end())
            return false;

        return it->compare(0, prefix.size(), prefix) == 0;
    }
};