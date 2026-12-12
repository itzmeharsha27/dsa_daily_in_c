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

    void addWord(string word) {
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
        Node* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!node->children[index])
                return false;

            node = node->children[index];
        }

        return node->isEnd;
    }
};