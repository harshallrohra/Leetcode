class Solution {
public:
    int goodNodes(TreeNode* root) {
        int count = 0;
        vector<pair<TreeNode*, int>> st;
        st.push_back({root, INT_MIN});
        while (!st.empty()) {
            auto [node, mx] = st.back();
            st.pop_back();
            if (!node) continue;
            if (node->val >= mx) ++count;
            int nm = max(mx, node->val);
            st.push_back({node->left, nm});
            st.push_back({node->right, nm});
        }
        return count;
    }
};
