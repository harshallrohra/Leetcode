class Solution {
    struct Node { int next[26]; int wordIdx; Node(){ for(int i=0;i<26;i++) next[i]=-1; wordIdx=-1; } };
    vector<Node> trie;
    vector<string> res;
    int m, n;
    void dfs(vector<vector<char>>& b, int r, int c, int cur, const vector<string>& words) {
        char ch = b[r][c];
        int nxt = trie[cur].next[ch - 'a'];
        if (nxt == -1) return;
        if (trie[nxt].wordIdx != -1) { res.push_back(words[trie[nxt].wordIdx]); trie[nxt].wordIdx = -1; }
        b[r][c] = '#';
        static const int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < m && nc >= 0 && nc < n && b[nr][nc] != '#') dfs(b, nr, nc, nxt, words);
        }
        b[r][c] = ch;
    }
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        trie.clear(); res.clear(); trie.emplace_back();
        for (int i = 0; i < (int)words.size(); i++) {
            int cur = 0;
            for (char ch : words[i]) {
                int k = ch - 'a';
                if (trie[cur].next[k] == -1) { trie[cur].next[k] = trie.size(); trie.emplace_back(); }
                cur = trie[cur].next[k];
            }
            trie[cur].wordIdx = i;
        }
        m = board.size(); n = board[0].size();
        for (int i = 0; i < m; i++) for (int j = 0; j < n; j++) dfs(board, i, j, 0, words);
        return res;
    }
};
