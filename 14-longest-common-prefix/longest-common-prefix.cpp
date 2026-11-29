class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string s = "";
        int n = strs.size();
        string s1 = strs[0];
        int flag;

        vector<int> sz(n);

        for(int i=0; i<n; i++){
            sz[i] = strs[i].size();
        }

        int m = *min_element(sz.begin(), sz.end());
        if(m == 0){
            return "";
        }

        for(int i=0; i<m; i++){
            for(auto it: strs){ 
                if(it[i] == s1[i]){
                    flag = 1;
                }else{
                    flag = 0;
                    break;
                }
            }
            if(flag == 1){
                s += s1[i];
            }else{
                break;
            }
        }
        return s;
    }
};