class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(), products.end());

        vector<vector<string>> result;
        string prefix;

        for (char ch : searchWord) {
            prefix += ch;
            result.push_back({});
        }

        return result;
    }
};