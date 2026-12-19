class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        vector<string> prefix;
        string k = "";
        for(int i = 0;i<n;i++){
            k += words[i];
            prefix.push_back(k);
        }
        for(int i = 0;i<n;i++){
            if(s==prefix[i]) return true;
        }
        return false;
    }
};