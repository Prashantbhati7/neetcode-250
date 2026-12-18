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
        vector<vector<int>> dp(n+1,vector<int> (k+1,INT_MAX));    // start, k 
        dp[n][0] = 0;
        for (int st = n-1 ; st>= 0 ; st--){
            for (int leftsubArray = 1 ; leftsubArray <= k ; leftsubArray++ ){
                int sum = 0;
                for (int end = st ; end <= n-leftsubArray ; end++){
                    sum+=nums[end];
                    dp[st][leftsubArray] = min(dp[st][leftsubArray],max(sum,dp[end+1][leftsubArray-1]));
                }
            }
        }
        return dp[0][k];
    }
};