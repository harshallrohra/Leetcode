class Solution {
    void build(string& cur, int open, int close, int n, vector<string>& out) {
        if ((int)cur.size() == 2 * n) { out.push_back(cur); return; }
        if (open < n)     { cur.push_back('('); build(cur, open + 1, close, n, out); cur.pop_back(); }
        if (close < open) { cur.push_back(')'); build(cur, open, close + 1, n, out); cur.pop_back(); }
    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> out;
        string cur;
        build(cur, 0, 0, n, out);
        return out;
    }
};