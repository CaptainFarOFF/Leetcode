class Solution {
public:
    int sum(vector<int> &list){
        int s = accumulate(list.begin(), list.end(), 0);
        return s;
    }

    void fun(int i, vector<int>& candidates, int target, vector<int> &list, vector<vector<int>> &ans){
        int n = candidates.size();

        if(i == n){
            if(sum(list) == target){
                ans.push_back(list);
            }
            return;
        }

        if(sum(list) + candidates[i] <= target){
            list.push_back(candidates[i]);
            fun(i, candidates, target, list, ans);
            list.pop_back();
        }

        fun(i+1, candidates, target, list, ans);
       
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> list;
        fun(0, candidates, target, list, ans);
        return ans;
    }
};