class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end());

        unordered_set<string> st;

        for (string word : words) {
            st.insert(word);
        }

        string answer = "";

        for (string word : words) {
            bool valid = true;

            for (int i = 1; i < word.size(); i++) {
                string prefix = word.substr(0, i);

                if (!st.count(prefix)) {
                    valid = false;
                    break;
                }
            }

            if (valid && word.size() >  answer.size()) {
                answer = word;
            }
        }

        return answer;
    }
};