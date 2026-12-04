class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // tc O(m * nlogn) sc O(mn)
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> mp;

        for(auto str : strs){
            string word = str;
            sort(word.begin(), word.end());
            mp[word].push_back(str);
        }

        for(auto m : mp){
            ans.push_back(m.second);
        }

        return ans;
    }
};