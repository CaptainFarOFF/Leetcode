class Solution {
public:
    long long fun(vector<int>& piles, int k){
        long long ans = 0;
        int n = piles.size();
        for(int i=0; i<n; i++){
            ans += (piles[i] + k - 1)/k;
        }
        return ans;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        long long high = *max_element(piles.begin(), piles.end());
        int ans = 1;

        while(l <= high){
            int mid = (l+high)/2;
            if(fun(piles,mid) <= h){
                ans = mid;
                high = mid-1;
            }else{
                l = mid+1;
            }
        }
        return ans;
    }
};