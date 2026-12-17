class Solution {
public:
    int fun(vector<int>& nums, int sum){
        int n = nums.size();
        int count = 1;
        int last = 0;

        for(int i=0; i<n; i++){
            if(nums[i] + last <= sum){
                last += nums[i];
            }else{
                count++;
                last = nums[i];
            }
        }
        return count;
    }

    int splitArray(vector<int>& nums, int k) {
        int l = *max_element(nums.begin(), nums.end());
        int h = accumulate(nums.begin(), nums.end(), 0);
        
        while(l <= h){
            int mid = (l+h)/2;

            if(fun(nums,mid) <= k){
                h = mid-1;
            }else{
                l = mid+1;
            }
        }

        return l;
    }
};