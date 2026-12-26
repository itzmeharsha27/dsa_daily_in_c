class MapSum {
    struct Node {
        Node* children[26] = {};
        int sum = 0;
    };

    Node* root = new Node();
    unordered_map<string, int> mp;

public:
    MapSum() {}

    void insert(string key, int val) {
        int diff = val - mp[key];
        mp[key] = val;

        Node* curr = root;
        curr->sum += diff;

        for (char ch : key) {
            int idx = ch - 'a';

            if (!curr->children[idx]) {
                curr->children[idx] = new Node();
            }

            curr = curr->children[idx];
            curr->sum += diff;
        }
    }

    int sum(string prefix) {
        Node* curr = root;

        for (char ch : prefix) {
            int idx = ch - 'a';

            if (!curr->children[idx]) {
                return 0;
            }

            curr = curr->children[idx];
        }

        return curr->sum;
    }
};