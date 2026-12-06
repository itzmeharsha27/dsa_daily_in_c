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
            if (key.size() >= prefix.size() &&
                key.compare(0, prefix.size(), prefix) == 0) {
                total += value;
            }
        }

        return total;
    }
};