class Solution {
public:
    bool CanPlace(vector<int>& position, int dist, int m){
        int count = 1;
        int last = position[0];
        int n = position.size();

        for(int i=1; i<n; i++){
            if(position[i] - last >= dist){
                count++;
                last = position[i];
            }
            if(count >= m){
                return true;
            }
        }
        return false;
    }

    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());
        int n = position.size();

        int mini = position[0];
        int maxi = position[n-1];

        int l = 1;
        int h = maxi - mini;

        while(l <= h){
            int mid = (l+h)/2;
            if(CanPlace(position,mid,m) == false){
                h = mid-1;
            }else{
                l = mid+1;
            }
        }
        return h;
    }
};