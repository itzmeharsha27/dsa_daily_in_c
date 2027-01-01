#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

    bool dfs(Node* node, const string& word, int index) {
        if (index == word.size())
            return node->isEnd;

        char ch = word[index];

        if (ch == '.') {
            for (int i = 0; i < 26; i++) {
                Node* next = node->children[i];

                if (next != nullptr &&
                    dfs(next, word, index + 1))
                    return true;
            }

            return false;
        }

        int pos = ch - 'a';

        if (node->children[pos] == nullptr)
            return false;

        return dfs(node->children[pos], word, index + 1);
    }

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
        Node* current = root;

        for (char ch : word) {
            int pos = ch - 'a';

            if (current->children[pos] == nullptr)
                current->children[pos] = new Node();

            current = current->children[pos];
        }

        current->isEnd = true;
    }

    bool search(string word) {
        return dfs(root, word, 0);
    }
};