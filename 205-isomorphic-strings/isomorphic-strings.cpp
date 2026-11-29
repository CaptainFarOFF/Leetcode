class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n = s.size();
        unordered_map<char,char> mpp;
        unordered_map<char,char> rev;

        for(int i=0; i<n; i++){
            if(mpp.find(s[i]) == mpp.end()){
                mpp[s[i]] = t[i];
            }else{
                if(mpp[s[i]] != t[i])
                return false;
            }

            if(rev.find(t[i]) == rev.end()){
                rev[t[i]] = s[i];
            }else{
                if(rev[t[i]] != s[i])
                return false;
            }
        }
        return true;
    }
};