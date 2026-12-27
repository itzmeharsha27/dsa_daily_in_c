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

    bool dfs(Node* curr, string& word, int pos, int changed) {
        if (!curr) return false;

        if (pos == word.size()) {
            return changed == 1 && curr->isEnd;
        }

        for (int i = 0; i < 26; i++) {
            if (!curr->children[i]) continue;

            int nextChanged = changed + (i != word[pos] - 'a');

            if (nextChanged <= 1 &&
                dfs(curr->children[i], word, pos + 1, nextChanged)) {
                return true;
            }
        }

        return false;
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
        return dfs(root, searchWord, 0, 0);
    }
};