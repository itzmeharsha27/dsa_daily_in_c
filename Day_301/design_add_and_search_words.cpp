class WordDictionary {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

    bool dfs(Node* node, const string& word, int index) {
        if (index == word.size()) {
            return node->isEnd;
        }

        char ch = word[index];

        if (ch == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->children[i] &&
                    dfs(node->children[i], word, index + 1)) {
                    return true;
                }
            }

            return false;
        }

        int pos = ch - 'a';

        if (!node->children[pos]) {
            return false;
        }

        return dfs(node->children[pos], word, index + 1);
    }

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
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

    bool search(string word)  {
        return dfs(root, word, 0);
    }
};