class Solution {
public:
    int Bsearch(vector<int>& nums, int target, int l, int h){
        while(l <= h){
            int mid = (l+h)/2;
            if(target == nums[mid]){
                return mid;
            }else if(target <= nums[mid]){
                h = mid - 1;
            }else{
                l = mid + 1;
            }
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0;
        int h = n-1;
        while(l <= h){
            int mid = (l+h)/2;
            if(nums[mid] == target){
                return mid;
            }else if(nums[mid] <= nums[h]){
                if(target <= nums[h] && target > nums[mid]){
                    return Bsearch(nums, target, mid+1, h);
                }else{
                    h = mid-1;
                }
            }else{
                if(target >= nums[l] && target < nums[mid]){
                    return Bsearch(nums, target, l, mid-1);
                }else{
                    l = mid+1;
                }
            }
        }
        return -1;
    }
};