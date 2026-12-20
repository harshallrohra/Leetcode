class Solution {
    unordered_map<int, int> pos;
    int pi = 0;
    TreeNode* build(vector<int>& preorder, int l, int r) {
        if (l > r) return nullptr;
        int v = preorder[pi++];
        TreeNode* node = new TreeNode(v);
        int m = pos[v];
        node->left = build(preorder, l, m - 1);
        node->right = build(preorder, m + 1, r);
        return node;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = inorder.size();
        pos.reserve(n * 2);
        for (int i = 0; i < n; ++i) pos[inorder[i]] = i;
        pi = 0;
        return build(preorder, 0, n - 1);
    }
};
