class Solution {
public:
    //Time Complexity : O(N^3), Here Three nested loop creates the time complexity. Where N is the size of the array(nums).

    //Space Complexity : O(1), Constant space. Extra space is only allocated for the Vector(output), however the output does not count towards the space complexity.

    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        int n = nums.size();

        for(int i=0; i<n-3; i++){
            for(int j=i+1; j<n-2; j++){
                long long newVal = (long long)target - (long long)nums[i] - (long long)nums[j];
                int low = j+1;
                int high = n-1;

                while(low < high){
                    if(nums[low] + nums[high] < newVal) {
                        low++;
                    } else if(nums[low] + nums[high] > newVal){
                        high--;
                    } else {
                        res.push_back({nums[i], nums[j], nums[low], nums[high]});
                        int tempIndex1 = low, tempIndex2 = high;
                        while(low < high && nums[low] == nums[tempIndex1]) low++;
                        while(low < high && nums[high] == nums[tempIndex2]) high--;        
                        }
                }
                while(j+1 < n && nums[j] == nums[j+1]) j++;
            }
            while(i+1 < n && nums[i] == nums[i+1]) i++;
        }
        return res;
    }
};