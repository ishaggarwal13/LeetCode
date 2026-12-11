class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int currSum = 0;
        int count = 0;
        unordered_map<int, int> mp;
        mp[0] = 1;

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