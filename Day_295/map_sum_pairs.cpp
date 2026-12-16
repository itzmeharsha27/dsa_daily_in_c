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

        for (auto& p : mp) {
            total += p.second;
        }

        return total;
    }
};