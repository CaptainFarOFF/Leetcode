class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int i = 0;
        int j = n-1;
        int gap = 'a' - 'A';
        
        while(i<j){
            if(! ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z') || (s[i] >= '0' && s[i] <= '9'))){
                i++;
                continue;
            }
            if(! ((s[j] >= 'A' && s[j] <= 'Z') || (s[j] >= 'a' && s[j] <= 'z' || (s[j] >= '0' && s[j] <= '9')))){
                j--;
                continue;
            }
            else{
                if(s[i] >= 'A' && s[i] <= 'Z'){
                    s[i] += gap;
                }
                if(s[j] >= 'A' && s[j] <= 'Z'){
                    s[j] += gap;
                }
            }
            if(s[i] != s[j]){
                return false;
            }else{
                i++;
                j--;
            }
        }

        return true;
    }
};