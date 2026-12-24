class Solution {
public:
    void fun(int i, vector<int>& nums, vector<int>& list, vector<vector<int>>& ans){
        int n = nums.size();
        if(i >= n){
            ans.push_back(list);
            return;
        }
        
        list.push_back(nums[i]);
        fun(i+1, nums, list, ans);

        list.pop_back();
        fun(i+1, nums, list, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> list;
        fun(0, nums, list, ans);
        return ans;
    }
};