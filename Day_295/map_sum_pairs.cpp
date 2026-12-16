class MapSum {
    struct Node {
        Node* children[26] = {};
        int sum = 0;
    };

    Node* root;
    unordered_map<string, int> mp;

public:
    MapSum() {
        root = new Node();
    }

    void insert(string key, int val) {
        int delta = val - mp[key];
        mp[key] = val;

        Node* curr = root;

        for (char ch : key) {
            int index = ch - 'a';

            if (!curr->children[index]) {
                curr->children[index] = new Node();
            }

            curr = curr->children[index];
            curr->sum += delta;
        }
    }

    int sum(string prefix) {
        Node* curr = root;

        for (char ch : prefix) {
            int index = ch - 'a';

            if (!curr->children[index]) {
                return 0;
            }

            curr = curr->children[index];
        }

        return curr->sum;
    }
};