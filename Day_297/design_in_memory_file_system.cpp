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

    void addContentToFile(string filePath, string content) {
        Node* curr = root;
        vector<string> parts = split(filePath);

        for (int i = 0; i < parts.size(); i++) {
            string part = parts[i];

            if (!curr->children.count(part)) {
                curr->children[part] = new Node();
            }

            curr = curr->children[part];
        }

        curr->isFile = true;
        curr->content += content;
    }

    vector<string> ls(string path) {
        return {};
    }

    string readContentFromFile(string filePath) {
        return "";
    }
};