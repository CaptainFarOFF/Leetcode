class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n == 0){
            return 0;
        }
        unordered_set<int> st;
        for(int i=0; i<n; i++){
            st.insert(nums[i]);
        }

        int maxi = 1;
        int curr = 1;

        for(auto it: st){
            if(st.contains(it-1) == false){
                int i=1;
                curr = 1;
                while(st.contains(it+i)){
                    curr++;
                    i++;
                }
            }else{
                curr = 1;
            }
            maxi = max(curr, maxi);
        }
        return maxi;
    }
};