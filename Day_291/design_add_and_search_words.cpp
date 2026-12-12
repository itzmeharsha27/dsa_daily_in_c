#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* children[26];
        bool isEnd;

        Node() {
            isEnd = false;
            fill(children, children + 26, nullptr);
        }
    };

    Node* root;

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {}

    bool search(string word) {
        return false;
    }
};