class Solution {
public:

    int solve(int n,long long prev1,int prev2,int prev3){

        if(n==0){
            return 0;
        }
        if(n==1 || n==2){
            return 1;
        }
        if(n == 3) return prev1 + prev2 + prev3;
        long long ans=prev1+prev2+prev3;
        return solve(n-1,prev2,prev3,ans);
        
    }

    int tribonacci(int n) {
        int t0=0,t1=1,t2=1;
        return solve(n,t0,t1,t2);
    }
};