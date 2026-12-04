class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> ans;

        vector<pair<int,int>> v;

        for(int i=0; i<n; i++){
            v.push_back({nums[i],i});
        }

        sort(v.begin(), v.end());

        int left = 0;
        int right = n-1;

        while(left < right){
            int sum = v[left].first + v[right].first;
            if(sum == target){
                ans.push_back(v[left].second);
                ans.push_back(v[right].second);
                break;
            }else if(sum < target){
                left++;
            }else{
                right--;
            }
        }

        return ans;
    }
};