class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        array<int, 26> need{};
        array<int, 26> have{};
        int n = s1.size();
        for (char c : s1) ++need[c - 'a'];
        for (int i = 0; i < (int)s2.size(); ++i) {
            ++have[s2[i] - 'a'];
            if (i >= n) --have[s2[i - n] - 'a'];
            if (have == need) return true;
        }
        return false;
    }
};
