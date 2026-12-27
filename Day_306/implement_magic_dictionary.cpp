class MagicDictionary {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root = new Node();

    void insert(string word) {
        Node* curr = root;

        for (char ch : word) {
            int idx = ch - 'a';

            if (!curr->children[idx]) {
                curr->children[idx] = new Node();
            }

            curr = curr->children[idx];
        }

        curr->isEnd = true;
    }

public:
    MagicDictionary() {}

    void buildDict(vector<string> dictionary) {
        root = new Node();

        for (string word : dictionary) {
            insert(word);
        }
    }

    bool search(string searchWord) {
        return false;
    }
};