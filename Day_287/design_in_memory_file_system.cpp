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

    Node* traverse(string path, bool create = false) {
        Node* node = root;

        for (string part : split(path)) {
            if (!node->children.count(part)) {
                if (!create)
                    return nullptr;

                node->children[part] = new Node();
            }

            node = node->children[part];
        }

        return node;
    }

public:
    FileSystem() {
        root = new Node();
    }

    vector<string> ls(string path) {
        Node* node = traverse(path);

        if (node->isFile) {
            vector<string> parts = split(path);
            return {parts.back()};
        }

        vector<string> result;

        for (auto& [name, child] : node->children)
            result.push_back(name);

        return result;
    }

    void mkdir(string path) {
        traverse(path, true);
    }

    void addContentToFile(string filePath,  string content) {
        Node* node = traverse(filePath, true);
        node->isFile = true;
        node->content += content;
    }

    string readContentFromFile(string filePath) {
        return traverse(filePath)->content;
    }
};