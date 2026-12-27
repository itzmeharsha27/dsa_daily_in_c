class MagicDictionary {
    unordered_set<string> words;

    bool oneDifference(string a, string b) {
        if (a.size() != b.size()) return false;

        int diff = 0;

        for (int i = 0; i < a.size(); i++) {
            if (a[i] != b[i]) diff++;
        }

        return diff == 1;
    }

public:
    MagicDictionary() {}

    void buildDict(vector<string> dictionary) {
        for (string word : dictionary) {
            words.insert(word);
        }
    }

    bool search(string searchWord) {
        for (string word : words) {
            if (oneDifference(word, searchWord)) {
                return true;
            }
        }

        return false;
    }
};