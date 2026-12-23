class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1.0;
        long long N = n;

        if(N < 0){
            N = -N;
        }

        while(N != 0){
            if(N % 2 == 1){
                ans *= x;
                N--;
            }else{
                N = N/2;
                x = x*x;
            }
        }
        if(n < 0){
            return (double)1.0 / (double)ans;
        }
        return ans;
    }
};