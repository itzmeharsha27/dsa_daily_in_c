class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end());

        unordered_set<string> st;

        for (string word : words) {
            st.insert(word);
        }

        return "";
    }
};