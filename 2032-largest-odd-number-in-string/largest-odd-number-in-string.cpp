class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.size();
        int j = n-1;
        while(j>=0){
            if(num[j] % 2 == 1){
                return num;
            }else{
                num.pop_back();
                j--;
            }
        }
        return num;
    }
};