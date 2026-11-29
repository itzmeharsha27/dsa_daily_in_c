#include <bits/stdc++.h>
using namespace std;

class AutocompleteSystem {
    unordered_map<string, int> freq;
    string current;

public:
    AutocompleteSystem(vector<string>& sentences, vector<int>& times) {
        for (int i = 0; i < sentences.size(); i++)
            freq[sentences[i]] = times[i];
    }

    vector<string> input(char c) {
        if (c == '#') {
            if (!current.empty())
                freq[current]++;

            current.clear();
            return {};
        }

        current += c;

        vector<pair<string, int>> candidates;

        for (auto& [sentence, count] : freq) {
            if (sentence.size() >= current.size() &&
                sentence.compare(0, current.size(), current) == 0) {
                candidates.push_back({sentence, count});
            }
        }

        sort(candidates.begin(), candidates.end(),
             [](const auto& a, const auto& b) {
                 if (a.second != b.second)
                     return a.second > b.second;

                 return a.first < b.first;
             });

        vector<string> result;

        for (int i = 0; i < min (3, (int)candidates.size()); i++)
            result.push_back(candidates[i].first);

        return result;
    }
};