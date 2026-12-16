class MapSum {
    struct Node {
        Node* children[26] = {};
        int sum = 0;
    };

    Node* root;

public:
    MapSum() {
        root = new Node();
    }

    void insert(string key, int val) {
    }

    int sum(string prefix) {
        return 0;
    }
};