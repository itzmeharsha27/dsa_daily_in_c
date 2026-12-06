#include <bits/stdc++.h>
using namespace std;

class MapSum {
    unordered_map<string, int> mp;

public:
    MapSum() {
    }

    void insert(string key, int val) {
        mp[key] = val;
    }

    int sum(string prefix) {
        int total = 0;

        for (auto& [key, value] : mp) {
            if (key.find(prefix) == 0)
                total += value;
        }

        return total;
    }
};