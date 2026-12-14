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

    string findRoot(string word) {
        Node* node = root;
        string prefix = "";

        for (char ch : word) {
            int index = ch - 'a';

            if (!node->children[index])
                return word;

            prefix += ch;
            node = node->children[index];

            if (node->isEnd)
                return prefix;
        }

        return word;
    }

public:
    Solution() {
        root = new Node();
    }

    string replaceWords(vector<string>& dictionary, string sentence) {
        for (string& word : dictionary)
            insert(word);

        stringstream ss(sentence);
        string word;
        string result = "";

        while (ss >> word) {
            result += findRoot(word) + " ";
        }

        if (!result.empty())
            result.pop_back();

        return result;
    }
};