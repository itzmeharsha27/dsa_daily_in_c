class MapSum {
    struct Node {
        Node* children[26] = {};
        int value = 0;
    };

    Node* root = new Node();

    Node* findPrefix(string prefix) {
        Node* curr = root;

        for (char ch : prefix) {
            int idx = ch - 'a';

            if (!curr->children[idx]) return nullptr;

            curr = curr->children[idx];
        }

        return curr;
    }

    int calculateSum(Node* curr) {
        if (!curr) return 0;

        int total = curr->value;

        for (Node* child : curr->children) {
            total += calculateSum(child);
        }

        return total;
    }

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
        Node* curr = findPrefix(prefix);

        return calculateSum(curr);
    }
};