class Solution {
public:
    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        sort(products.begin(), products.end());

        vector<vector<string>> result;

        for (int i = 1; i <= searchWord.size(); i++) {
            string prefix = searchWord.substr(0, i);
            vector<string> suggestions;

            for (string product : products) {
                if (product.find(prefix) == 0) {
                    suggestions.push_back(product);

                    if (suggestions.size() == 3) break;
                }
            }

            result.push_back(suggestions);
        }

        return result;
    }
};