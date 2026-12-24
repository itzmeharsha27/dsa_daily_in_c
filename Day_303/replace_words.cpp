class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        sort(dictionary.begin(), dictionary.end(),
             [](string a, string b) {
                 return a.size() < b.size();
             });

        stringstream ss(sentence);
        string word, result;

        while (ss >> word) {
            string replacement = word;

            for (string root : dictionary) {
                if (word.find(root) == 0) {
                    replacement = root;
                    break;
                }
            }

            if (!result.empty()) result += " ";
            result += replacement;
        }

        return result;
    }
};