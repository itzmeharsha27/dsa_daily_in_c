#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        sort(products.begin(), products.end());

        vector<vector<string>> result;
        string prefix;

        for (char c : searchWord) {
            prefix += c;
            result.push_back({});
        }

        return result;
    }
};