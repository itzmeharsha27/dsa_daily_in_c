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

public:
    AutocompleteSystem(vector<string>& sentences,
                       vector<int>& times) {
    }

    vector<string> input(char c) {
        return {};
    }
};