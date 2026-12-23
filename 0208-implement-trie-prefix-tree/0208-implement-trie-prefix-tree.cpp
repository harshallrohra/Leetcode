class Trie {
    struct Node {
        Node* next[26];
        bool end;
        Node() : end(false) { for (auto& p : next) p = nullptr; }
    };
    Node* root;
    Node* walk(const string& s) {
        Node* cur = root;
        for (char ch : s) {
            cur = cur->next[ch - 'a'];
            if (!cur) return nullptr;
        }
        return cur;
    }
public:
    Trie() : root(new Node()) {}

    void insert(string word) {
        Node* cur = root;
        for (char ch : word) {
            int i = ch - 'a';
            if (!cur->next[i]) cur->next[i] = new Node();
            cur = cur->next[i];
        }
        cur->end = true;
    }

    bool search(string word) {
        Node* n = walk(word);
        return n && n->end;
    }

    bool startsWith(string prefix) {
        return walk(prefix) != nullptr;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
