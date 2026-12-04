class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // O(n)
        int length = 0;
        unordered_map<char, int> mp;
        int left = 0;

        for(int right=0; right<s.size(); right++){
            if(mp.find(s[right]) != mp.end()){
                left = max(left, mp[s[right]] + 1);
            }
            mp[s[right]] = right;
            length = max(length, right-left+1);
        }

        return length;
    }
};