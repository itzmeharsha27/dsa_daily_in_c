class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end());

        unordered_set<string> st;
        string answer = "";

        for (const string& word : words) {
            if (word.size() == 1 ||
                st.count(word.substr(0, word.size() - 1))) {

                st.insert(word);

                if (word.size() > answer.size()) {
                    answer = word;
                }
            }
        }

        return answer;
    }
};