class Solution {
public:
    vector<int> getRow(int rowIndex) {
        int n = rowIndex;
        vector<int> row;
        long long res = 1;
        for(int i=0; i<=n; i++){
            row.push_back(res);
            res *= (n-i);
            res /= (i+1);
        }
        return row;
    }
};