class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int h = n-1;
        int ans;

        if(nums.size() == 1 || nums[0] != nums[1]){
            return nums[0];
        }
        if(nums[n-1] != nums[n-2]){
            return nums[n-1];
        }

        while(l <= h){
            int mid = (l+h)/2;
            if(nums[mid] != nums[mid-1] && nums[mid] != nums[mid+1]){
                return nums[mid];
            }
            if(mid % 2 != 0){
                h--;
            }
            if(mid % 2 == 0){
                if(nums[mid] == nums[mid-1]){
                    h = mid;
                }else{
                    l = mid+2;
                }
            }
        }
        return -1;
    }
};