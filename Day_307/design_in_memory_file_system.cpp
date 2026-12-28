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

        string prefix = path == "/" ? "/" : path + "/";

        for (const string& dir : directories) {
            if (dir == path || dir.find(prefix) != 0) continue;

            string remaining = dir.substr(prefix.size());

            if (remaining.find('/') == string::npos) {
                result.insert(remaining);
            }
        }

        for (const auto& entry : files) {
            string file = entry.first;

            if (file.find(prefix) != 0) continue;

            string remaining = file.substr(prefix.size());

            if (remaining.find('/') == string::npos) {
                result.insert(remaining);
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