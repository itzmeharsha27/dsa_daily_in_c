#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        sort(products.begin(), products.end());

        vector<vector<string>> result;
        string prefix;
        bool found = true;

        for (char c : searchWord) {
            prefix += c;
            vector<string> suggestions;

            if (found) {
                for (const string& product : products) {
                    if (product.size() >= prefix.size() &&
                        product.compare(0, prefix.size(), prefix) == 0) {

                        suggestions.push_back(product);

                        if (suggestions.size() == 3)
                            break;
                    }
                }

                if (suggestions.empty())
                    found = false;
            }

            result.push_back(suggestions);
        }

        return result;
    }
};