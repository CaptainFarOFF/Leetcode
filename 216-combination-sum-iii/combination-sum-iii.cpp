class Solution {
public:
    void fun(int i, int k, vector<int>& list, vector<vector<int>>& ans, int n){

        if(list.size() == k){
            if(n == 0){
                ans.push_back(list);
            }
            return;
        }

        if(i > 9 || i > n){
            return;
        }

        if(list.size() < k && i <= n){
            list.push_back(i);
            fun(i+1, k, list, ans, n-i);
            list.pop_back();
        }

        fun(i+1, k, list, ans, n);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> list;
        vector<vector<int>> ans;
        fun(1, k, list, ans, n);
        return ans;
    }
};