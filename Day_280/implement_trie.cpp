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
        Node* node = root;

        for (char c : word) {
            int index = c - 'a';

            if (node->child[index] == nullptr)
                node->child[index] = new Node();

            node = node->child[index];
        }

        node->end = true;
    }

    bool search(string word) {
        Node* node = root;

        for (char c : word) {
            int index = c - 'a';

            if (node->child[index] == nullptr)
                return false;

            node = node->child[index];
        }

        return node->end;
    }

    bool startsWith(string prefix) {
        Node* node = root;

        for (char c : prefix) {
            int index = c - 'a';

            if (node->child[index] == nullptr)
                return false;

            node = node->child[index];
        }

        return true;
    }
};