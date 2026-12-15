class Solution {
public:
    int fun(vector<int>& bloomDay, int k, int mid){
        int n = bloomDay.size();
        int count = 0;
        int bonquets = 0;

        for(int i=0; i<n; i++){
            if(bloomDay[i] <= mid){
                count++;
                if(count == k){
                    bonquets++;
                    count = 0;
                }
            }
            else{
                count = 0;
            }
        }
        return bonquets;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        if((long long)m * (long long)k > bloomDay.size()){
            return -1;
        }

        int l = *min_element(bloomDay.begin(), bloomDay.end());
        int h = *max_element(bloomDay.begin(), bloomDay.end());

        while(l <= h){
            int mid = (l+h)/2;
            if(fun(bloomDay, k, mid) >= m){
                h = mid-1;
            }else{
                l = mid+1;
            }
        }
        return l;
    }
};