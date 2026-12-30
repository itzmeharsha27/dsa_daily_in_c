class Solution {
    bool isCommon(vector<string>& strs, int len) {
        string prefix = strs[0].substr(0, len);

        for (int i = 1; i < strs.size(); i++) {
            if (strs[i].substr(0, len) != prefix) {
                return false;
            }
        }

        return true;
    }

public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        int minLen = strs[0].size();

        for (string& s : strs) {
            minLen = min(minLen, (int)s.size());
        }

        int low = 0, high = minLen;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (isCommon(strs, mid)) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return strs[0].substr(0, high + 1);
    }
};