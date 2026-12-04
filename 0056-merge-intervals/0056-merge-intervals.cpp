class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        //- Time: O(nlog n) for sorting + (O(n)) for merging = O(nlog n)
        // Auxiliary space: (O(n)) for the result vector. Sorting may also use implementation-dependent stack space.
        if (intervals.empty()) return {};
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        ans.push_back(intervals[0]);

        for(int i=1; i<intervals.size(); i++){
            if(ans.back()[1] >= intervals[i][0]){
                ans.back()[1] = max(ans.back()[1], intervals[i][1]);
            } else {
                ans.push_back(intervals[i]);
            }
        }

        return ans;
    }
};