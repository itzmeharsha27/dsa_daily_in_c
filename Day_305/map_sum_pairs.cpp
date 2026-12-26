class MapSum {
    unordered_map<string, int> mp;

    bool startsWith(string word, string prefix) {
        return word.find(prefix) == 0;
    }

public:
    MapSum() {}

    void insert(string key, int val) {
        mp[key] = val;
    }

    int sum(string prefix) {
        int total = 0;

        for (auto& entry : mp) {
            if (startsWith(entry.first, prefix)) {
                total += entry.second;
            }
        }

        return total;
    }
};