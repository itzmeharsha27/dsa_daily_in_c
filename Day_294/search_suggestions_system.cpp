class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(), products.end());

        vector<vector<string>> result;
        string prefix;

        for (char ch : searchWord) {
            prefix += ch;

            auto it = lower_bound(products.begin(), products.end(), prefix);

            result.push_back({});
        }

        return result;
    }
};