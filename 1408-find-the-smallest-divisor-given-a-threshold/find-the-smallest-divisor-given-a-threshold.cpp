class Solution {
public:
    int fun(vector<int>& nums, int k){
        int n = nums.size();
        int count = 0;
        for(int i=0; i<n; i++){
            count += (nums[i]+k-1)/k;
        }
        return count;
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        int l = 1;
        int h = *max_element(nums.begin(), nums.end());

        while(l <= h){
            int mid = (l+h)/2;
            if(fun(nums, mid) <= threshold){
                h = mid-1;
            }else{
                l = mid+1;
            }
        }
        return l;
    }
};