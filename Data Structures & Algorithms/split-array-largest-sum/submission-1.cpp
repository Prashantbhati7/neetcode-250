class Solution {
public:
    int n ;
    int f(int st,int k,vector<int>& nums,vector<vector<int>>& dp){
        if (k==0){
            if (st<n) return 1e9;
            return 0;
        }
        if (st==n) return 1e9;
        if (dp[st][k]!=-1) return dp[st][k];
        int ans = INT_MAX,sum = 0;
        for (int end = st ; end <= n-k ; end++){
            sum+=nums[end];
            int maxiSumArray = max({sum,f(end+1,k-1,nums,dp)});
            ans = min(ans,maxiSumArray);
        }
        return dp[st][k] = ans;
    }
    int splitArray(vector<int>& nums, int k) {
        n = nums.size();
        vector<vector<int>> dp(n,vector<int> (k+1,-1));
        return f(0,k,nums,dp);
    }
};