class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int left = 0;
        int maxi = 0;

        unordered_map<char, int> mp;

        for(int i=0; i<n; i++){
            char ch = s[i];

            if(mp.find(ch) != mp.end()){
                left = max(left, mp[ch] + 1);
            }

            mp[ch] = i;

            maxi = max(maxi, i - left + 1);
        }

        return maxi;
    }
};