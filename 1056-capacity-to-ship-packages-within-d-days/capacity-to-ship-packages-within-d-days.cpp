class Solution {
public:
    int fun(vector<int>& weights, int capacity){
        int n = weights.size();
        int count = 0;
        int days = 0;

        for(int i=0; i<n; i++){
            count += weights[i];
            if(count > capacity){
                days++;
                count = weights[i];
            }
        }
        
        return days+1;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end());
        int h = accumulate(weights.begin(), weights.end(), 0);

        while(l <= h){
            int mid = (l+h)/2;
            if(fun(weights, mid) <= days){
                h = mid-1;
            }else{
                l = mid+1;
            }
        }
        return l;
    }
};