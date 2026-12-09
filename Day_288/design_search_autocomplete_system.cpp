#include <bits/stdc++.h>
using namespace std;

class AutocompleteSystem {
    struct Node {
        map<char, Node*> children;
        bool isEnd = false;
    };

    Node* root;
    unordered_map<string, int> frequency;
    string current;

    void insert(string sentence) {
        Node* node = root;

        for (char c : sentence) {
            if (!node->children.count(c))
                node->children[c] = new Node();

            node = node->children[c];
        }

        node->isEnd = true;
    }

    Node* search(string prefix) {
        Node* node = root;

        for (char c : prefix) {
            if (!node->children.count(c))
                return nullptr;

            node = node->children[c];
        }

        return node;
    }

    void collect(Node* node, string& currentWord,
                 vector<string>& result) {
        if (node->isEnd)
            result.push_back(currentWord);

        for (auto& [ch, child] : node->children) {
            currentWord.push_back(ch);
            collect(child, currentWord, result);
            currentWord.pop_back();
        }
    }

    vector<string> getSuggestions() {
        Node* node = search(current);

        if (!node)
            return {};

        vector<string> result;
        string word = current;

        collect(node, word, result);

        sort(result.begin(), result.end(),
             [&](string a, string b) {
                 if (frequency[a] != frequency[b])
                     return frequency[a] > frequency[b];

                 return a < b;
             });

        if (result.size() > 3)
            result.resize(3);

        return result;
    }

public:
    AutocompleteSystem(vector<string>& sentences, vector<int>& times) {
        root = new Node();

        for (int i = 0; i < sentences.size(); i++) {
            frequency[sentences[i]] += times[i];
            insert(sentences[i]);
        }
    }

    vector<string> input(char c) {
        if (c == '#') {
            frequency[current]++;
            insert(current);
            current.clear();
            return {};
        }

        current.push_back(c);

        return getSuggestions();
    }
};