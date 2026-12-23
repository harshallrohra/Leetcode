class WordDictionary {
    struct Node {
        Node* next[26];
        bool end;
        Node() : end(false) { for (auto& p : next) p = nullptr; }
    };
    Node* root;
    bool dfs(const string& w, int i, Node* n) {
        if (!n) return false;
        if (i == (int)w.size()) return n->end;
        if (w[i] == '.') {
            for (int c = 0; c < 26; ++c)
                if (n->next[c] && dfs(w, i + 1, n->next[c])) return true;
            return false;
        }
        return dfs(w, i + 1, n->next[w[i] - 'a']);
    }
public:
    WordDictionary() : root(new Node()) {}

    void addWord(string word) {
        Node* cur = root;
        for (char ch : word) {
            int i = ch - 'a';
            if (!cur->next[i]) cur->next[i] = new Node();
            cur = cur->next[i];
        }
        cur->end = true;
    }

    bool search(string word) {
        return dfs(word, 0, root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
