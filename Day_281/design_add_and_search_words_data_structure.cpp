#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* child[26] = {};
        bool end = false;
    };

    Node* root;

    bool dfs(Node* node, const string& word, int i) {
        if (i == word.size())
            return node->end;

        if (word[i] == '.') {
            for (Node* next : node->child) {
                if (next && dfs(next, word, i + 1))
                    return true;
            }
            return false;
        }

        int index = word[i] - 'a';

        return node->child[index] &&
               dfs(node->child[index], word, i + 1);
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
        return dfs(root, word, 0);
    }
};