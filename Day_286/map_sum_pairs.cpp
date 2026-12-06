#include <bits/stdc++.h>
using namespace std;

class MapSum {
    struct Node {
        Node* child[26] = {};
        int total = 0;
    };

    Node* root;
    unordered_map<string, int> mp;

public:
    MapSum() {
        root = new Node();
    }

    void insert(string key, int val) {
        int diff = val - mp[key];
        mp[key] = val;

        Node* node = root;

        for (char c : key) {
            int index = c - 'a';

            if (!node->child[index])
                node->child[index] = new Node();

            node = node->child[index];
            node->total += diff;
        }
    }

    int sum(string prefix) {
        Node* node = root;

        for (char c : prefix) {
            int index = c - 'a';

            if (!node->child[index])
                return 0;

            node = node->child[index];
        }

        return node->total;
    }
};