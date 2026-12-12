#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* children[26];
        bool isEnd;

        Node() {
            isEnd = false;
            fill(children, children + 26, nullptr);
        }
    };

    Node* root;

    bool dfs(Node* node, string& word, int index) {
        if (index == word.size())
            return node->isEnd;

        if (word[index] == '.') {
            for (int i = 0; i < 26; i++) {
                Node* child = node->children[i];

                if (child && dfs(child, word, index + 1))
                    return true;
            }

            return false;
        }

        int pos = word[index] - 'a';

        Node* child = node->children[pos];

        if (!child)
            return false;

        return dfs(child, word, index + 1);
    }

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
        Node* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!node->children[index])
                node->children[index] = new Node();

            node = node->children[index];
        }

        node->isEnd = true;
    }

    bool search(string word) {
        return dfs(root, word, 0);
    }
};