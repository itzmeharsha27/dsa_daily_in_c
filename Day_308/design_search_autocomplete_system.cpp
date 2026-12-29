class AutocompleteSystem {
    unordered_map<string, int> frequency;
    string current;

public:
    AutocompleteSystem(vector<string>& sentences,
                       vector<int>& times) {

        for (int i = 0; i < sentences.size(); i++) {
            frequency[sentences[i]] = times[i];
        }
    }

    vector<string> input(char c) {
        if (c == '#') {
            frequency[current]++;
            current.clear();
            return {};
        }

        current += c;

        vector<string> result;

        for (auto& entry : frequency) {
            if (entry.first.find(current) == 0) {
                result.push_back(entry.first);
            }
        }

        sort(result.begin(), result.end(),
             [&](string a, string b) {
                 if (frequency[a] != frequency[b]) {
                     return frequency[a] > frequency[b];
                 }

                 return a < b;
             });

        if (result.size() > 3) {
            result.resize(3);
        }

        return result;
    }
};