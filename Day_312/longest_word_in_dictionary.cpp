#include <bits/stdc++.h>
using namespace std;

class Solution {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root = new Node();
    string ans = "";

    void insert(const string& word) {
        Node* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!current->children[index])
                current->children[index] = new Node();

            current = current->children[index];
        }

        current->isEnd = true;
    }

    void dfs(Node* node, string current) {
        if (current.size() > ans.size() ||
            (current.size() == ans.size() && current < ans)) {
            ans = current;
        }

        for (int i = 0; i < 26; i++) {
            Node* next = node->children[i];

            if (next && next->isEnd) {
                dfs(next, current + char('a' + i));
            }
        }
    }

public:
    string longestWord(vector<string>& words) {
        for (string word : words)
            insert(word);

        dfs(root, "");

        return ans;
    }
};