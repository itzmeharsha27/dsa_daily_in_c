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

    Node* traverse(string word) {
        Node* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!node->children[index])
                return nullptr;

            node = node->children[index];
        }

        return node;
    }

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!node->children[index])
                node->children[index] = new Node();

            node = node->children[index];
        }

        node->isEnd = true;
    }

    bool search(string word) {
        return false;
    }

    bool startsWith(string prefix) {
        return false;
    }
};