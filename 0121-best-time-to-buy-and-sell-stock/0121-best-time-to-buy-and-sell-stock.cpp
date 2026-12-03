class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX;
        int maxi = INT_MIN;

        for(int i=0; i<prices.size(); i++){
            // to find minimum so far
            mini = min(mini, prices[i]);

            // to find the profit
            int profit = prices[i] - mini;

            //to find the maximum of profit
            maxi = max(maxi, profit);
        }
        return maxi;
    }
};