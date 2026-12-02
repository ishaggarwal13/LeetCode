class Solution {
public:
    int find(int x, vector<int> &par) {
        if(par[x] != x) return par[x] = find(par[x], par);
        return x;
    }
    
    bool unite(int a, int b, vector<int> &par) {
        a = find(a, par), b= find(b, par);
        if(a==b) return false;
        par[a] = b;
        return true;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> par(n);
        for(int i = 0; i < n; i++) par[i] = i;

        for(int i = 0; i < pairs.size(); i++) {
            unite(pairs[i][0],pairs[i][1], par);
        }
        for(int i =0 ; i < n; i++) par[i] = find(i, par);
        // for(int i = 0; i < n; i++) cout<<par[i]<<" ";
        // cout<<endl;
        string ans = "";
        int group[n][26];
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < 26; j++) group[i][j] = 0;
        }
        for(int i = 0; i < n; i++) group[par[i]][s[i] - 'a']++;
        // cout<<group[3][1]<<endl;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < 26; j++) {
                // cout<<par[i]<<" "<<j <<" "<<group[par[i]][j]<<endl;
                if(group[par[i]][j] > 0) {
                    ans.push_back('a' + j);
                    group[par[i]][j]--;
                    break;
                }
                
            }
            // cout<<endl;
        }
        return ans;
    }
};