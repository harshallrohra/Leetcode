/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
    void enc(TreeNode* n, string& out) {
        if (!n) { out += "#,"; return; }
        out += to_string(n->val);
        out += ',';
        enc(n->left, out);
        enc(n->right, out);
    }
    TreeNode* dec(const string& s, size_t& i) {
        if (s[i] == '#') { i += 2; return nullptr; }
        size_t j = s.find(',', i);
        TreeNode* n = new TreeNode(stoi(s.substr(i, j - i)));
        i = j + 1;
        n->left = dec(s, i);
        n->right = dec(s, i);
        return n;
    }
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string out;
        enc(root, out);
        return out;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        size_t i = 0;
        return dec(data, i);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));
