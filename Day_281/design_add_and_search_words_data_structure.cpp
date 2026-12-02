#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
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

    bool searchWord(Node* node, string& word, int index) {
        if (index == word.size())
            return node->end;

        char c = word[index];

        if (c == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->child[i] &&
                    searchWord(node->child[i], word, index + 1))
                    return true;
            }

            return false;
        }

        int pos = c - 'a';

        if (!node->child[pos])
            return false;

        return searchWord(node->child[pos], word, index + 1);
    }

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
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
        return searchWord(root, word, 0);
    }
};