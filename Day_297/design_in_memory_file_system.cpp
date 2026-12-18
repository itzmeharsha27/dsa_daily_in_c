class FileSystem {
    struct Node {
        map<string, Node*> children;
        string content;
        bool isFile = false;
    };

    Node* root;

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

    Node* getNode(string path) {
        Node* curr = root;

        for (string part : split(path)) {
            curr = curr->children[part];
        }

        return curr;
    }

public:
    FileSystem() {
        root = new Node();
    }

    void mkdir(string path) {
        Node* curr = root;

        for (string part : split(path)) {
            if (!curr->children.count(part)) {
                curr->children[part] = new Node();
            }

            curr = curr->children[part];
        }
    }

    void addContentToFile(string filePath, string content) {
        Node* curr = root;

        for (string part : split(filePath)) {
            if (!curr->children.count(part)) {
                curr->children[part] = new Node();
            }

            curr = curr->children[part];
        }

        curr->isFile = true;
        curr->content += content;
    }

    string readContentFromFile(string filePath) {
        return getNode(filePath)->content;
    }

    vector<string> ls(string path) {
        Node* curr = getNode(path);
        vector<string> parts = split(path);

        if (curr->isFile) {
            return {parts.back()};
        }

        vector<string> result;

        for (auto& entry : curr->children) {
            result.push_back(entry.first);
        }

        return result;
    }
};