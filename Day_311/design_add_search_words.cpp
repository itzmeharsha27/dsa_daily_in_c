#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

    bool dfs(Node* current, string& word, int index) {
        if (index == word.size())
            return current->isEnd;

        if (word[index] != '.') {
            int pos = word[index] - 'a';

            if (current->children[pos] == nullptr)
                return false;

            return dfs(current->children[pos], word, index + 1);
        }

        for (int i = 0; i < 26; i++) {
            if (current->children[i] != nullptr) {
                if (dfs(current->children[i], word, index + 1))
                    return true;
            }
        }

        return false;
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