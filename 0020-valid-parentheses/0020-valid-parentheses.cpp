class Solution {
public:
    bool isValid(string s) {
        string open;
        for (char c : s) {
            if (c == '(') open.push_back(')');
            else if (c == '[') open.push_back(']');
            else if (c == '{') open.push_back('}');
            else if (open.empty() || open.back() != c) return false;
            else open.pop_back();
        }
        return open.empty();
    }
};
