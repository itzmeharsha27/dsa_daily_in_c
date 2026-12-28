class FileSystem {
    struct Node {
        map<string, Node*> children;
        string content;
        bool isFile = false;
    };

    Node* root = new Node();

    vector<string> split(string path) {
        vector<string> parts;
        stringstream ss(path);
        string part;

        while (getline(ss, part, '/')) {
            if (!part.empty()) {
                parts.push_back(part);
            }
        }

        return parts;
    }

    Node* traverse(string path) {
        Node* curr = root;

        for (string part : split(path)) {
            if (!curr->children.count(part)) {
                curr->children[part] = new Node();
            }

            curr = curr->children[part];
        }

        return curr;
    }

public:
    FileSystem() {}

    vector<string> ls(string path) {
        Node* curr = root;
        vector<string> parts = split(path);

        for (string part : parts) {
            curr = curr->children[part];
        }

        if (curr->isFile) {
            return {parts.back()};
        }

        vector<string> result;

        for (auto& entry : curr->children) {
            result.push_back(entry.first);
        }

        return result;
    }

    void mkdir(string path) {
        traverse(path);
    }

    void addContentToFile(string filePath, string content) {
        Node* curr = traverse(filePath);
        curr->isFile = true;
        curr->content += content;
    }

    string readContentFromFile(string filePath) {
        return traverse(filePath)->content;
    }
};