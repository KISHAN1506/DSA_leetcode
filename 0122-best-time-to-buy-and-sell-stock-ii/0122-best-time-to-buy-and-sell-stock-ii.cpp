class Solution {
public:
    int func(int idx,int buy,vector<int>& prices,vector<vector<int>>& dp){
        if(idx == prices.size()){
            return 0;
        }
        int profit = 0;
        if(dp[idx][buy] != 1e9) return dp[idx][buy];
        if(buy){
            profit = max(-prices[idx] + func(idx+1,0,prices,dp),func(idx+1,1,prices,dp));
        }else{
            profit = max(prices[idx] + func(idx+1,1,prices,dp),func(idx+1,0,prices,dp));
        }
        return dp[idx][buy]=profit;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        // vector<vector<int>> dp(n+1, vector<int>(2, 1e9));

        vector<int> prev(2,0),curr(2,0);

        curr[0] = curr[1] = 0;
        for(int idx= n-1;idx>=0;idx--){
            for(int buy = 1;buy>=0;buy--){
                int profit = 0;
                if(buy){
                    profit = max(-prices[idx] + prev[0],prev[1]);
                }else{
                    profit = max(prices[idx] + prev[1],prev[0]);
                }
                curr[buy]=profit;
            }
            prev = curr;
        }
        // for(int i = 0;i<=n;i++){
        //     for(int j = 0;j<=1;j++){
        //         cout<<dp[i][j]<<" ";
        //     }
        //     cout<<endl;
        // }
        return curr[1];

        // return func(0,1,prices,dp);
    }
};