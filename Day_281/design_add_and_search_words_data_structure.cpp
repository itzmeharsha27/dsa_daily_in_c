#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* child[26];
        bool end;

        Node() {
            for (int i = 0; i < 26; i++)
                child[i] = nullptr;

            end = false;
        }
    };

    Node* root;

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
    }

    bool search(string word) {
        return false;
    }
};