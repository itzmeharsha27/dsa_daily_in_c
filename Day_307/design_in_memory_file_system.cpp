class FileSystem {
    unordered_map<string, string> files;
    unordered_map<string, vector<string>> directories;

public:
    FileSystem() {}

    vector<string> ls(string path) {
        return {};
    }

    void mkdir(string path) {
    }

    void addContentToFile(string filePath, string content) {
    }

    string readContentFromFile(string filePath) {
        return "";
    }
};