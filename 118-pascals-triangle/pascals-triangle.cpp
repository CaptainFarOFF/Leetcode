class Solution {
public:
    int nCr(int n, int r){
        int res = 1;
        for(int i=0; i<r; i++){
            res *= (n-i);
            res /= (i+1);
        }
        return res;
    }

    vector<vector<int>> generate(int numRows) {
        int n = numRows;
        vector<vector<int>> triangle(n);
        for(int i=0; i<n; i++){
            for(int j=0; j<=i; j++){
                triangle[i].push_back(nCr(i,j));
            }
        }
        return triangle;
    }
};