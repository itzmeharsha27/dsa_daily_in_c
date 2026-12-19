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
            prefix.clear();
            return {};
        }

        prefix += c;
        return {};
    }
};