class FileSystem {
    unordered_map<string, string> files;
    unordered_set<string> directories;

public:
    FileSystem() {
        directories.insert("/");
    }

    vector<string> ls(string path) {
        return {};
    }

    void mkdir(string path) {
        string current;
        stringstream ss(path);
        string part;

        while (getline(ss, part, '/')) {
            if (part.empty()) continue;

            current += "/" + part;
            directories.insert(current);
        }
    }

    void addContentToFile(string filePath, string content) {
        files[filePath] += content;
    }

    string readContentFromFile(string filePath) {
        return files[filePath];
    }
};