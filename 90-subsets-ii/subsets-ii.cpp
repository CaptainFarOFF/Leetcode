class Solution {
public:
    void fun(int i, int n, vector<int>& nums, vector<int> &list, vector<vector<int>> &ans){
        if(i == n){
            ans.push_back(list);
            return;
        }

        list.push_back(nums[i]);
        fun(i+1, n, nums, list, ans);
        list.pop_back();

        while(i+1 < n && nums[i] == nums[i+1]){
            i++;
        }

        fun(i+1, n, nums, list, ans);

    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        vector<int> list;
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        fun(0, n, nums, list, ans);
        return ans;
    }
};