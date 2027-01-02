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

            if (current->children[index] == nullptr)
                current->children[index] = new Node();

            current = current->children[index];
        }

        current->isEnd = true;
    }

    void dfs(Node* node, string& current) {
        if (current.size() > ans.size())
            ans = current;

        for (int i = 0; i < 26; i++) {
            Node* next = node->children[i];

            if (next != nullptr && next->isEnd) {
                current.push_back('a' + i);

                dfs(next, current);

                current.pop_back();
            }
        }
    }

public:
    string longestWord(vector<string>& words) {
        for (const string& word : words)
            insert(word) ;

        string current = "";
        dfs(root, current) ;

        return ans;
    }
};