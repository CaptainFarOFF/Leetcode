class Solution {
public:
    int count = 0;

    void merge(vector<int>& arr, int l, int mid, int r){
        int left = l;
        int right = mid+1;
        vector<int> temp;
        while(left <= mid && right <= r){
            if(arr[left] < arr[right]){
                temp.push_back(arr[left++]);
            }else{

                temp.push_back(arr[right++]);
            }
        }
        for(;left <= mid; left++){
            temp.push_back(arr[left]);
        }
        for(;right <= r; right++){
            temp.push_back(arr[right]);
        }
        for(int i=l; i<=r; i++){
            arr[i] = temp[i-l];
        }
    }

    void countPairs(vector<int>& arr, int l, int mid, int r){
        int left = l;
        int right = mid+1;
        for(;left <= mid; left++){
            while(right <= r && (long long)arr[left] > 2LL*arr[right]){
                right++;
            }
            count += (right - mid -1);
        }
    }
  
    void mergeSort(vector<int>& arr, int l, int r) {
        // code here
        if(l>=r){
            return;
        }
        int mid = (l+r)/2;
        mergeSort(arr, l, mid);
        mergeSort(arr, mid+1, r);
        countPairs(arr, l, mid, r);
        merge(arr,l,mid,r);
    }

    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr;
        arr = nums;
        mergeSort(arr,0,n-1);
        return count;
    }
};