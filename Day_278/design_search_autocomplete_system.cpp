#include <bits/stdc++.h>
using namespace std;

class AutocompleteSystem {
    unordered_map<string, int> freq;

public:
    AutocompleteSystem(vector<string>& sentences, vector<int>& times) {
        for (int i = 0; i < sentences.size(); i++)
            freq[sentences[i]] = times[i];
    }

    vector<string> input(char c) {
        return {};
    }
};