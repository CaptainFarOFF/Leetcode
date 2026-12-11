class Solution {
public:
    void rev(int i, int j, vector<char>& s){
        if(i >= j){
            return;
        }
        swap(s[i], s[j]);
        rev(i+1,j-1,s);
    }

    void reverseString(vector<char>& s) {
        int n = s.size();
        int i=0;
        int j=n-1;
        rev(i,j,s);
    }
};