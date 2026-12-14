class Solution {
public:
    bool isAnagram(string s, string t) {
        int mpp[26]={0};
        for(int i = 0 ; i<s.size() ; i++){
            mpp[s[i]-'a']++;
        }
        for(int i = 0 ; i<t.size() ; i++){
            mpp[t[i]-'a']--;
        }
        for(auto it: mpp){
            if (it!=0){
                return false;
            }
        }
        return true;
    }
};