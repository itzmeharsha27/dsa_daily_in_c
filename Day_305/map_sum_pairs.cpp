class MapSum {
    struct Node {
        Node* children[26] = {};
        int value = 0;
    };

    Node* root = new Node();

public:
    MapSum() {}

    void insert(string key, int val) {
        Node* curr = root;

        for (char ch : key) {
            int idx = ch - 'a';

            if (!curr->children[idx]) {
                curr->children[idx] = new Node();
            }

            curr = curr->children[idx];
        }

        curr->value = val;
    }

    int sum(string prefix) {
        return 0;
    }
};