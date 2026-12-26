class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int cnt[26] = {0};
        for (char c : tasks) cnt[c - 'A']++;
        int mx = *max_element(cnt, cnt + 26);
        int numMax = 0;
        for (int i = 0; i < 26; i++) if (cnt[i] == mx) numMax++;
        return max((int)tasks.size(), (mx - 1) * (n + 1) + numMax);
    }
};
