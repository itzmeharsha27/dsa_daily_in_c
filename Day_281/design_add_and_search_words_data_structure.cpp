#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* child[26] = {};
        bool end = false;
    };

    Node* root;

    bool dfs(Node* node, const string& word, int index) {
        if (index == word.size())
            return node->end;

        if (word[index] == '.') {
            for (Node* next : node->child) {
                if (next && dfs(next, word, index + 1))
                    return true;
            }

            return false;
        }

        int pos = word[index] - 'a';

        if (!node->child[pos])
            return false;

        return dfs(node->child[pos], word, index + 1);
    }

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
        Node* node = root;

        for (char c : word) {
            int pos = c - 'a';

            if (!node->child[pos])
                node->child[pos] = new Node();

            node = node->child[pos];
        }

        node->end = true;
    }

    bool search(string word) {
        return dfs(root, word, 0);
    }
};