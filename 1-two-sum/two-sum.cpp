class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> ans;
        unordered_map<int,int> mpp;
        for(int i=0; i<n; i++){
            int a = target - nums[i];
            if(mpp.find(a) != mpp.end()){
                auto it = mpp.find(a);
                ans.push_back(it->second);
                ans.push_back(i);
                break;
            }
            mpp[nums[i]] = i;
        }
    return ans;
    }
};