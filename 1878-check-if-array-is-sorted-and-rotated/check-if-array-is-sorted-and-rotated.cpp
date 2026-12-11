class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        if(nums[0] < nums[n-1]){
            count++;
        }
        for(int i=1; i<n; i++){
            if(nums[i] < nums[i-1]){
                count++;
                if(i != n-1){
                    if(nums[i+1] > nums[i-1]){
                        return false;
                    }
                }
            }
        }
        if(count == 0 || count == 1){
            return true;
        }
        return false;
    }
};