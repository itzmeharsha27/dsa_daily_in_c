class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        stringstream ss(sentence);
        string word, result;

        while (ss >> word) {
            string replacement = word;

            for (string root : dictionary) {
                if (word.find(root) == 0 && root.size() < replacement.size()) {
                    replacement = root;
                }
            }

            if (!result.empty()) result += " ";
            result += replacement;
        }

        return result;
    }
};