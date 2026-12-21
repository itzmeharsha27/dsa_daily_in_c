class Trie {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

    Node* findNode(const string& word) {
        Node* curr = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!curr->children[index]) {
                return nullptr;
            }

            curr = curr->children[index];
        }

        return curr;
    }

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* curr = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (!curr->children[index]) {
                curr->children[index] = new Node();
            }

            curr = curr->children[index];
        }

        curr->isEnd = true;
    }

    bool search(string word) {
        Node* curr = findNode(word);

        return curr != nullptr && curr->isEnd;
    }

    bool startsWith(string prefix) {
        return findNode(prefix) != nullptr;
    }
};