#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

    void insertWord(const string& word) {
        Node* current = root;

        for (char ch : word) {
            int pos = ch - 'a';

            if (current->children[pos] == nullptr)
                current->children[pos] = new Node();

            current = current->children[pos];
        }

        current->isEnd = true;
    }

    bool dfs(Node* node, const string& word, int index) {
        if (index == word.size())
            return node->isEnd;

        if (word[index] == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->children[i] != nullptr &&
                    dfs(node->children[i], word, index + 1))
                    return true;
            }

            return false;
        }

        int pos = word[index] - 'a';

        if (node->children[pos] == nullptr)
            return false;

        return dfs(node->children[pos], word, index + 1);
    }

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
        insertWord(word);
    }

    bool search(string word) {
        return dfs(root, word, 0);
    }
};