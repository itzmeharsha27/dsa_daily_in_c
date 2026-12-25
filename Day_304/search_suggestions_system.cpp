class Solution {
    struct Node {
        Node* children[26] = {};
        vector<string> suggestions;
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

            if (curr->suggestions.size() < 3) {
                curr->suggestions.push_back(word);
            }
        }
    }

public:
    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        sort(products.begin(), products.end());
        root = new Node();

        for (const string& product : products) {
            insert(product);
        }

        vector<vector<string>> result;
        Node* curr = root;

        for (char ch : searchWord) {
            int idx = ch - 'a';

            if (curr) {
                curr = curr->children[idx];
            }

            if (curr) {
                result.push_back (curr->suggestions);
            } else {
                result.push_back({});
            }
        }

        return result;
    }
};