class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        long long N = n*n;
        long long s1 = (N*(N+1))/2;
        long long s2 = (N*(N+1)*(2*N+1))/6;
        long long sum = 0;
        long long sum2 = 0;

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                sum += grid[i][j];
                sum2 += grid[i][j] * grid[i][j];
            }
        }

        long long eq1 = s1 - sum;
        long long eq2 = s2 - sum2;
        eq2 = eq2/eq1;

        long long mis = (eq1 + eq2)/2;
        long long rep = (eq2 - eq1)/2;

        return {(int)rep,(int)mis};
    }
};