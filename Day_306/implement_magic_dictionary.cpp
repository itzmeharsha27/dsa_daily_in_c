class MagicDictionary {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root = new Node();

public:
    MagicDictionary() {}

    void buildDict(vector<string> dictionary) {
    }

    bool search(string searchWord) {
        return false;
    }
};