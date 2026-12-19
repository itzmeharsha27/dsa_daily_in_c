class AutocompleteSystem {
    unordered_map<string, int> frequency;
    string prefix;

public:
    AutocompleteSystem(vector<string>& sentences, vector<int>& times) {
        for (int i = 0; i < sentences.size(); i++) {
            frequency[sentences[i]] = times[i];
        }
    }

    vector<string> input(char c) {
        if (c == '#') {
            frequency[prefix]++;
            prefix.clear();
            return {};
        }

        prefix += c;

        vector<string> matches;

        for (auto& entry : frequency) {
            if (entry.first.find(prefix) == 0) {
                matches.push_back(entry.first);
            }
        }

        sort(matches.begin(), matches.end(), [&](string a, string b) {
            if (frequency[a] != frequency[b]) {
                return frequency[a] > frequency[b];
            }

            return a < b;
        });

        if (matches.size() > 3) {
            matches.resize(3);
        }

        return matches;
    }
};