#include <bits/stdc++.h>
using namespace std;

class Trie {
    struct Node {
        Node* child[26] = {};
        bool end = false;
    };

    Node* root;

    Node* findNode(const string& word) {
        Node* node = root;

        for (char c : word) {
            int index = c - 'a';

            if (!node->child[index])
                return nullptr;

            node = node->child[index];
        }

        return node;
    }

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* node = root;

        for (char c : word) {
            int index = c - 'a';

            if (!node->child[index])
                node->child[index] = new Node();

            node = node->child[index];
        }

        node->end = true;
    }

    bool search(string word) {
        Node* node = findNode(word);
        return node && node->end;
    }

    bool startsWith(string prefix) {
        return findNode(prefix) != nullptr;
    }
};