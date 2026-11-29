class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string s = "";
        int n = strs.size();
        
        sort(strs.begin(), strs.end());

        string l = strs[0];
        string r = strs[n-1];

        for(int i=0; i<l.size(); i++){
            if(l[i] == r[i]){
                s += l[i];
            }else{
                return s;
            }
        }

        return s;
    }
};