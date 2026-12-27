class Solution {
public:
    void fun(int i, int n, vector<int>& candidates, vector<int>& list, vector<vector<int>>& ans, int target){
        if(i == n){
            if(target == 0){
                ans.push_back(list);
            }
            return;
        }

        

        if(candidates[i] <= target){
            list.push_back(candidates[i]);
            fun(i+1, n, candidates, list, ans, target - candidates[i]);
            list.pop_back();
        }

        while(i+1 < n && candidates[i] == candidates[i+1]){
            i++;
        }

        fun(i+1, n, candidates, list, ans, target);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> list;
        vector<vector<int>> ans;
        int n = candidates.size();
        sort(candidates.begin(), candidates.end());
        fun(0, n, candidates, list, ans, target);
        return ans;
    }
};