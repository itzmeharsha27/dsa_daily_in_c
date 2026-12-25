class Solution {
    struct Node {
        Node* children[26] = {};
    };

    Node* root = new Node();

public:
    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        sort(products.begin(), products.end());

        vector<vector<string>> result;

        for (int i = 1; i <= searchWord.size(); i++) {
            result.push_back({});
        }

        return result;
    }
};