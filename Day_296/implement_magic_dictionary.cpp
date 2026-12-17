class MagicDictionary {
    vector<string> words;

public:
    MagicDictionary() {
    }

    void buildDict(vector<string> dictionary) {
        words = dictionary;
    }

    bool search(string searchWord) {
        for (string word : words) {
            if (word.size() == searchWord.size()) {
                return false;
            }
        }

        return false;
    }
};