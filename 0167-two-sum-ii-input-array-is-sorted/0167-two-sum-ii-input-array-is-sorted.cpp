class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        //two pointers apporch 0(n)
        int left = 0;
        int right = numbers.size()-1;
        vector<int> ans;

        while(left < right){
            int sum = numbers[left] + numbers[right];

            if(sum > target){
                right--;
            } else if(sum < target){
                left++;
            } else {
                ans.push_back(left+1);
                ans.push_back(right+1);
                left++;
                right--;
            }
        }
        return ans;
    }
};