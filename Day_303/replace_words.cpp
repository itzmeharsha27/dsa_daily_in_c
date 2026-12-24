class Solution {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root = new Node();

    void insert(const string& word) {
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

    string replaceWord(const string& word) {
        Node* curr = root;
        string prefix;

        for (char ch : word) {
            int idx = ch - 'a';

            if (!curr->children[idx]) return word;

            curr = curr->children[idx];
            prefix += ch;

            if (curr->isEnd) return prefix;
        }

        return word;
    }

public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        root = new Node();

        for (const string& word : dictionary) {
            insert(word);
        }

        stringstream ss(sentence);
        string word, result;

        while (ss >> word) {
            if (!result.empty()) result += " ";
            result += replaceWord(word);
        }

        return result;
    }
};