#include <bits/stdc++.h>
using namespace std;

class Solution {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root = new Node();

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

    bool isValid(const string& word) {
        Node* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            current = current->children[index];

            if (!current || !current->isEnd)
                return false;
        }

        return true;
    }

public:
    string longestWord(vector<string>& words) {
        for (string word : words)
            insert(word);

        string ans = "";

        for (string word : words) {
            if (isValid(word)) {
                if (word.size() > ans.size() ||
                    (word.size() == ans.size() && word < ans)) {
                    ans = word;
                }
            }
        }

        return ans;
    }
};