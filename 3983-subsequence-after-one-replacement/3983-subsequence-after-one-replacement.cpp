class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s.size()>t.size()) return false;
        int n = s.size();
        int m = t.size();
        int i = 0, j = 0;
        for(char c : t){
            if(c == s[i]) i++;
            i = max(i, j + 1);
            if(c == s[j]) j++;
            if(i == n) return true;
        }
        return false;
    }
};