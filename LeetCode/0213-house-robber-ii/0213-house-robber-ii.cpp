class Solution {
public:

    int solve(vector<int>& nums,int i,vector<int>& dp){
        int n=nums.size();
        if(i>=n){
            return 0;
        }
        if(dp[i]!= -1){
            return dp[i];
        }

        dp[i]=max(solve(nums,i+1,dp),nums[i] + solve(nums,i+2,dp));
        return dp[i];
    }

    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        vector<int> dp(n+1,-1);
        vector<int> first,second;

        for(int i=0;i<n;i++){
            if(i!= n-1){
                first.push_back(nums[i]);
            }
            if(i!=0){
                second.push_back(nums[i]);
            }
        }
        int num1= solve(first,0,dp);
        vector<int> dp1(n+1,-1);
        int num2= solve(second,0,dp1);

        return max(num1,num2);
    }
};