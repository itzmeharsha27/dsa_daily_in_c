class Solution {
    struct Node {
        Node* children[26] = {};
        int count = 0;
    };

    Node* root = new Node();

public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        root = new Node();

        for (string& word : strs) {
            Node* curr = root;

            for (char ch : word) {
                int idx = ch - 'a';

                if (!curr->children[idx]) {
                    curr->children[idx] = new Node();
                }

                curr = curr->children[idx];
                curr->count++;
            }
        }

        string result;
        Node* curr = root;

        while (true) {
            int next = -1;

            for (int i = 0; i < 26; i++) {
                if (curr->children[i] &&
                    curr->children[i]->count == strs.size()) {
                    next = i;
                    break;
                }
            }

            if (next == -1) break;

            result += char('a' + next);
            curr = curr->children[next];
        }

        return result;
    }
};