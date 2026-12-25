class Solution {
    struct Node {
        Node* children[26] = {};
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
    }

public:
    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        root = new Node();

        for (const string& product : products) {
            insert(product);
        }

        vector<vector<string>> result;

        for (int i = 1; i <= searchWord.size(); i++) {
            result.push_back({});
        }

        return result;
    }
};