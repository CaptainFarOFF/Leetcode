class Solution {
public:
    bool fun(int i, string &str){
        int n = str.size();
        if(i >= n/2){
            return true;
        }

        if(str[i] != str[n-i-1]){
            return false;
        }

        return fun(i+1, str);
    }

    bool isPalindrome(string s) {
        string str = "";
        for(auto it: s){
            it = tolower(it);
            if(isalnum(it)){
                str += it;
            }
        }
        return fun(0, str);
    }
};