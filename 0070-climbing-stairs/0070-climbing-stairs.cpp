class Solution {
public:
    int climbStairs(int n) {
        if(n == 1 || n == 2) return n;

        int newest = 0;
        int oldest = 1;
        int old = 2;

        for(int i = 3; i <= n; i++) {
            newest = old + oldest;
            oldest = old;
            old = newest;
        }

        return newest;
    }
};