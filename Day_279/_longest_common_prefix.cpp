#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty())
            return "";

        string prefix = strs[0];

        for (int i = 1; i < strs.size(); i++) {
            int j = 0;

            while (j < min(prefix.size(), strs[i].size()) &&
                   prefix[j] == strs[i][j]) {
                j++;
            }

            prefix.resize(j);

            if (prefix.empty())
                break;
        }

        return prefix;
    }
};