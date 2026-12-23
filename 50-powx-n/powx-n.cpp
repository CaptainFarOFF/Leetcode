class Solution {
public:
    double fun(double x, long long N, double ans){

        if(N == 0){
            return ans;
        }

        if(N % 2 == 1){
            ans *= x;
            N--;
        }else{
            N = N/2;
            x = x*x;
        }
        return fun(x,N,ans);
    }

    double myPow(double x, int n) {
        double ans = 1.0;
        long long N = n;

        if(N < 0){
            N = -N;
        }

        ans = fun(x,N,ans);

        if(n < 0){
            return (double)1.0 / (double)ans;
        }
        return ans;
    }
};