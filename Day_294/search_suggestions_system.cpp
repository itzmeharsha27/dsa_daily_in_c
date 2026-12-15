class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(), products.end());

        vector<vector<string>> result;
        string prefix;
        bool found = true;

        for (char ch : searchWord) {
            prefix += ch;
            vector<string> suggestions;

            if (found) {
                auto it = lower_bound(products.begin(), products.end(), prefix);

                while (it != products.end() &&
                       suggestions.size() < 3 &&
                       it->compare(0, prefix.size(), prefix) == 0) {
                    suggestions.push_back(*it);
                    ++it;
                }

                if (suggestions.empty()) {
                    found = false;
                }
            }

            result.push_back(suggestions);
        }

        return result;
    }
};