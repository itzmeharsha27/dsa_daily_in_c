#include <bits/stdc++.h>
using namespace std;

class AutocompleteSystem {
    struct Node {
        map<char, Node*> children;
        bool isEnd = false;
    };

    Node* root;

public:
    AutocompleteSystem(vector<string>& sentences, vector<int>& times) {
        root = new Node();
    }

    vector<string> input(char c) {
        return {};
    }
};