class Solution {
public:

    int Bsearch(vector<int>& nums, int target, int l, int h){
        int mid = (l+h)/2;
        if(l > h){
            return -1;
        }
        int x = -1;
        if(target == nums[mid]){
            x = mid;
        }else if(target > nums[mid]){
            return Bsearch(nums, target, mid+1, h);
        }else{
            return Bsearch(nums, target, l, mid-1);
        }
        return mid;
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();
        return Bsearch(nums,target,0,n-1);
    }
};