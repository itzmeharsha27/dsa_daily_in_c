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

    vector<string> ls(string path) {
        return {};
    }

    void addContentToFile(string filePath, string content) {
    }

    string readContentFromFile(string filePath) {
        return "";
    }
};