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

        for (const auto& [key, value] : mp) {
            if (key.compare(0, prefix.size(), prefix) == 0)
                total += value;
        }

        return total;
    }
};