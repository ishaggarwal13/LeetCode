class Solution {
public:
    int rob(vector<int>& nums) {
        //O(n) & O(n) DP Tabulation
        int n = nums.size();
        if(n==1) return nums[0];

        int prev1 = 0;
        int prev2 = 0;

        for(auto x : nums){
            int curr = max(prev1, prev2 + x);
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};