class MapSum {
    struct Node {
        Node* children[26] = {};
        int value = 0;
    };

    Node* root = new Node();

public:
    MapSum() {}

    void insert(string key, int val) {
    }

    int sum(string prefix) {
        return 0;
    }
};