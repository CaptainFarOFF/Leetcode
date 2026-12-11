class Solution {
public:
    void rev(int i, vector<char>& s){
        int n = s.size();
        if(i >= n/2){
            return;
        }
        swap(s[i], s[n-i-1]);
        rev(i+1,s);
    }

    void reverseString(vector<char>& s) {
        int i=0;
        rev(i,s);
    }
};