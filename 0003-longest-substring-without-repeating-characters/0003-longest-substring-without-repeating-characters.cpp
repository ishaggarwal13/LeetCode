class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //brute force O(n^2)
        int length = 0;
        for(int i=0; i<s.size(); i++){
            unordered_set<char> st;

            for(int j=i; j<s.size(); j++){
                if(st.find(s[j]) != st.end()){
                    break;
                }
                st.insert(s[j]);
                length = max(length, j-i+1);
            }
        }
        return length;
    }
};