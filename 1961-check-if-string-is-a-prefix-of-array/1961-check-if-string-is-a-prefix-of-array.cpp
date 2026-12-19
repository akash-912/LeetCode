class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string k = "";
        for(int i = 0;i<n;i++){
            k += words[i];
            if(s==k) return true;
        }
        return false;
    }
};