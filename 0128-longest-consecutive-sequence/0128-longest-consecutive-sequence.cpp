class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // optimized O(n)
        if(nums.empty()) return 0;
        unordered_set<int> st;
        int length = 1;

        for(auto num : nums){
            st.insert(num);
        }

        for(auto i : st){
            if(st.find(i - 1) == st.end()){ //if i-1 exists
                int count = 1;
                int num = i;

                while(st.find(num + 1) != st.end()){
                    num++;
                    count++;
                }
                length = max(length, count);
            }
        }

        return length;
    }
};