#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        array<unique_ptr<Node>, 26> children;
        bool isEnd = false;
    };

    Node root;

    bool dfs(Node* node, const string& word, int index) {
        if (index == word.size())
            return node->isEnd;

        if (word[index] == '.') {
            for (auto& child : node->children) {
                if (child && dfs(child.get(), word, index + 1))
                    return true;
            }

            return false;
        }

        int pos = word[index] - 'a';

        if (!node->children[pos])
            return false;

        return dfs(node->children[pos].get(), word, index + 1);
    }

public:
    WordDictionary() {}

    void addWord(const string& word) {
        Node* current = &root;

        for (char ch : word) {
            int pos = ch - 'a';

            if (!current->children[pos])
                current->children[pos] = make_unique<Node>();

            current = current->children[pos].get();
        }

        current->isEnd = true;
    }

    bool search(const string& word) {
        return dfs(&root, word, 0);
    }
};