class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.size();
        int j = n-1;
        while(j>=0){
            if(num[j] == '1' || num[j] == '3' || num[j] == '5' || num[j] == '7' || num[j] == '9'){
                return num;
            }else{
                num.pop_back();
                j--;
            }
        }
        return num;
    }
};