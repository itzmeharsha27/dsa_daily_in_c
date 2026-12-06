#include <bits/stdc++.h>
using namespace std;

class MapSum {
    struct Node {
        Node* child[26] = {};
        int total = 0;
    };

    Node* root;

public:
    MapSum() {
        root = new Node();
    }

    void insert(string key, int val) {
    }

    int sum(string prefix) {
        return 0;
    }
};