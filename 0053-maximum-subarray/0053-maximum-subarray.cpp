class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //kandane algo - that help to solve the max sum in a contigius subarray that have both neg and pobv numbers
        //O(n) & O(1) instead of two loops in brute force
        // kind of dp as two options need to choose
        // 1. choose if we want to continue with that element by adding the next 
        // 2. or we need to skip it and start with new subarray

        int currSum = nums[0];
        int maxSum = nums[0];

        for(int i=1; i<nums.size(); i++){
            currSum = max(nums[i], currSum + nums[i]);
            maxSum = max(maxSum, currSum);
        }

        return maxSum;
    }
};