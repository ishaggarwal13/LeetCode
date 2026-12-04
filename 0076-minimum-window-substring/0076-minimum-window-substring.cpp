class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size(), m = t.size();
        if(m > n) return "";

        int hash[256] = {0};
        for(auto ch : t){
            hash[ch]++;
        }

        int left=0, right=0, length=1e9, index=-1, cnt=0;

        while(right < n){
            if(hash[s[right]] > 0){
                cnt++;
            }
            hash[s[right]]--;

            while(cnt == m){
                if(right-left+1 < length){
                    length = right-left+1;
                    index = left;
                }
                hash[s[left]]++;
                if(hash[s[left]] > 0){
                    cnt--;
                }
                left++;
            }
            right++;
        }
        return index == -1 ? "" : s.substr(index, length);
    }
};