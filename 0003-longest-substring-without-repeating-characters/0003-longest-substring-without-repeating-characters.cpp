class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // O(n)
        int length = 0;
        unordered_set<char> st;
        int i=0, j=0, n=s.size();

        while(i<n && j<n){
            if(st.find(s[j]) != st.end()){
                st.erase(s[i++]);
            } else {
                st.insert(s[j++]);
                length = max(length, j-i);
            }
        }
        return length;
    }
};