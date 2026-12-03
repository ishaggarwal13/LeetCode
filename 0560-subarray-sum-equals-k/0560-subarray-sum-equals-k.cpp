class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        //O(n) tc and O(n) sc
        int n = nums.size();
        int count = 0;
        int currSum = 0;
        unordered_map<int, int> mp;
        mp[0] = 1; // accounts for subarrays starting at index zero.

        for(int i=0; i<n; i++){
            currSum += nums[i];

            int findSum = currSum - k;

            if(mp.find(findSum) != mp.end()){
                count += mp[findSum];
            }

            mp[currSum]++;
        }
        return count;
    }
};