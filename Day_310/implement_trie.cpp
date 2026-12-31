#include <bits/stdc++.h>
using namespace std;

class Trie {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->children[index] == nullptr)
                current->children[index] = new Node();

            current = current->children[index];
        }

        current->isEnd = true;
    }

    bool search(string word) {
        Node* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->children[index] == nullptr)
                return false;

            current = current->children[index];
        }

        return current->isEnd;
    }

    bool startsWith(string prefix) {
        Node* current = root;

        for (char ch : prefix) {
            int index = ch - 'a';

            if (current->children[index] == nullptr)
                return false;

            current = current->children[index];
        }

        return true;
    }
};