class AutocompleteSystem {
    struct Node {
        Node* children[27] = {};
        vector<string> sentences;
    };

    Node* root = new Node();
    unordered_map<string, int> frequency;
    string current;

    int getIndex(char c) {
        return c == ' ' ? 26 : c - 'a';
    }

    void insert(string sentence) {
        Node* curr = root;

        for (char ch : sentence) {
            int idx = getIndex(ch);

            if (!curr->children[idx]) {
                curr->children[idx] = new Node();
            }

            curr = curr->children[idx];
            curr->sentences.push_back(sentence);
        }
    }

public:
    AutocompleteSystem(vector<string>& sentences,
                       vector<int>& times) {

        for (int i = 0; i < sentences.size(); i++) {
            frequency[sentences[i]] = times[i];
            insert(sentences[i]);
        }
    }

    vector<string> input(char c) {
        return {};
    }
};