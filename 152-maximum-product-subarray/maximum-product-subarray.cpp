class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        int pref = 1;
        int suff = 1;
        for(int i=0; i<n; i++){
            pref *= nums[i];
            suff *= nums[n-i-1];
            maxi = max(pref, max(suff, maxi));
            if(pref == 0){
                pref = 1;
            }
            if(suff == 0){
                suff = 1;
            }
        }
        return maxi;
    }
};