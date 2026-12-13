class Solution {
public:
    int characterReplacement(string s, int k) {
        int count[26] = {0};
        int left = 0;
        int top = 0;
        int best = 0;
        for (int right = 0; right < (int)s.size(); ++right) {
            top = max(top, ++count[s[right] - 'A']);
            while (right - left + 1 - top > k) {
                --count[s[left++] - 'A'];
            }
            best = max(best, right - left + 1);
        }
        return best;
    }
};
