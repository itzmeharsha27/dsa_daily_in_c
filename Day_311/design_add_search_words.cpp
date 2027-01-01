#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

    bool dfs(Node* node, const string& word, int index) {
        if (index == word.length())
            return node->isEnd;

        char ch = word[index];

        if (ch != '.') {
            int pos = ch - 'a';

            if (!node->children[pos])
                return false;

            return dfs(node->children[pos], word, index + 1);
        }

        for (Node* child : node->children) {
            if (child && dfs(child, word, index + 1))
                return true;
        }

        return false;
    }

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(const string& word) {
        Node* current = root;

        for (char ch : word) {
            int pos = ch - 'a';

            if (!current->children[pos])
                current->children[pos] = new Node();

            current = current->children[pos];
        }

        current->isEnd = true;
    }

    bool search(const string& word) {
        return dfs(root, word, 0);
    }
};