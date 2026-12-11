#include <bits/stdc++.h>
using namespace std;

class Trie {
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
    Trie() {
        root = new Node();
    }

    void insert(string word) {}

    bool search(string word) {
        return false;
    }

    bool startsWith(string prefix) {
        return false;
    }
};