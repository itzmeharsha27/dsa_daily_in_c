#include <bits/stdc++.h>
using namespace std;

class Trie {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

    Node* findNode(const string& word) {
        Node* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->children[index] == nullptr)
                return nullptr;

            current = current->children[index];
        }

        return current;
    }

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
        Node* node = findNode(word);

        return node != nullptr && node->isEnd;
    }

    bool startsWith(string prefix) {
        return findNode(prefix) != nullptr;
    }
};