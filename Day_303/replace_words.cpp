class Solution {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        Node* root = new Node();

        stringstream ss(sentence);
        string word, result;

        while (ss >> word) {
            if (!result.empty()) result += " ";
            result += word;
        }

        return result;
    }
};