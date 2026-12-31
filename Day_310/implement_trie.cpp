#include <bits/stdc++.h>
using namespace std;

class Trie {
    struct Node {
        array<unique_ptr<Node>, 26> children;
        bool isEnd = false;
    };

    Node root;

    const Node* findNode(string word) const {
        const Node* current = &root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!current->children[index])
                return nullptr;

            current = current->children[index].get();
        }

        return current;
    }

public:
    Trie() {}

    void insert(string word) {
        Node* current = &root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!current->children[index])
                current->children[index] = make_unique<Node>();

            current = current->children[index].get();
        }

        current->isEnd = true;
    }

    bool search(string word) {
        const Node* node = findNode(word);
        return node != nullptr && node->isEnd;
    }

    bool startsWith(string prefix) {
        return findNode(prefix) != nullptr;
    }
};