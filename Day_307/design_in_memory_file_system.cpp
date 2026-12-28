class FileSystem {
    unordered_map<string, string> files;
    unordered_set<string> directories;

public:
    FileSystem() {
        directories.insert("/");
    }

    vector<string> ls(string path) {
        if (files.count(path)) {
            size_t pos = path.find_last_of('/');
            return {path.substr(pos + 1)};
        }

        set<string> result;

        for (const string& dir : directories) {
            if (dir == path) continue;

            size_t pos = path == "/" ? 0 : path.size() + 1;

            if (dir.substr(0, path == "/" ? 1 : path.size()) == path &&
                dir.find('/', pos) == string::npos) {
                result.insert(dir.substr(pos));
            }
        }

        for (const auto& entry : files) {
            const string& file = entry.first;

            size_t pos = path == "/" ? 0 : path.size() + 1;

            if (file.substr(0, path == "/" ? 1 : path.size()) == path &&
                file.find('/', pos) == string::npos) {
                result.insert(file.substr(pos));
            }
        }

        return vector<string>(result.begin(), result.end());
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