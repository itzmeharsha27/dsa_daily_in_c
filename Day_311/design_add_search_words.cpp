#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        unordered_map<char, Node*> children;
        bool isEnd = false;
    };

    Node* root;

    bool dfs(Node* current, string& word, int index) {
        if (index == word.size())
            return current->isEnd;

        char ch = word[index];

        if (ch != '.') {
            if (!current->children.count(ch))
                return false;

            return dfs(current->children[ch], word, index + 1);
        }

        for (auto& child : current->children) {
            if (dfs(child.second, word, index + 1))
                return true;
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
            if (!current->children.count(ch))
                current->children[ch] = new Node();

            current = current->children[ch];
        }

        current->isEnd = true;
    }

    bool search(string word) {
        return dfs(root, word, 0);
    }
};