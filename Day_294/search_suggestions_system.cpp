class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(), products.end());

        vector<vector<string>> result;
        string prefix;

        for (char ch : searchWord) {
            prefix += ch;

            auto it = lower_bound(products.begin(), products.end(), prefix);

            vector<string> suggestions;

            while (it != products.end() &&
                   suggestions.size() < 3 &&
                   it->compare(0, prefix.size(), prefix) == 0) {
                suggestions.push_back(*it);
                ++it;
            }

            result.push_back(suggestions);
        }

        return result;
    }
};