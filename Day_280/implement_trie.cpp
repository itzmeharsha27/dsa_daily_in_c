#include <bits/stdc++.h>
using namespace std;

class Trie {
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
    Trie() {
        root = new Node();
    }

    void insert(string word) {
    }

    bool search(string word) {
        return false;
    }

    bool startsWith(string prefix) {
        return false;
    }
};