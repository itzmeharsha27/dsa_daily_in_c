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

public:
    Solution() {
        root = new Node();
    }

    string replaceWords(vector<string>& dictionary, string sentence) {
        return "";
    }
};