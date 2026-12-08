#include <bits/stdc++.h>
using namespace std;

class FileSystem {
    struct Node {
        map<string, Node*> children;
        bool isFile = false;
        string content;
    };

    Node* root;

    vector<string> split(string path) {
        vector<string> parts;
        stringstream ss(path);
        string part;

        while (getline(ss, part, '/')) {
            if (!part.empty())
                parts.push_back(part);
        }

        return parts;
    }

public:
    FileSystem() {
        root = new Node();
    }

    vector<string> ls(string path) {
        return {};
    }

    void mkdir(string path) {}

    void addContentToFile(string filePath, string content) {}

    string readContentFromFile(string filePath) {
        return "";
    }
};