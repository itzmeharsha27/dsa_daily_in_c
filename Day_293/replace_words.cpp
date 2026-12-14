#include <bits/stdc++.h>
using namespace std;

class Solution {
    struct Node {
        Node* children[26];
        bool isEnd;

        Node() {
            isEnd = false;
            fill(children, children + 26, nullptr);
        }
    };

    Node* root;

    void insert(string word) {
        Node* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!node->children[index])
                node->children[index] = new Node();

            node = node->children[index];
        }

        node->isEnd = true;
    }

public:
    Solution() {
        root = new Node();
    }

    string replaceWords(vector<string>& dictionary, string sentence) {
        return "";
    }
};