class MapSum {
    unordered_map<string, int> mp;

public:
    MapSum() {}

    void insert(string key, int val) {
        mp[key] = val;
    }

    int sum(string prefix) {
        int total = 0;

        for (auto& entry : mp) {
            if (entry.first.find(prefix) == 0) {
                total += entry.second;
            }
        }

        return total;
    }
};