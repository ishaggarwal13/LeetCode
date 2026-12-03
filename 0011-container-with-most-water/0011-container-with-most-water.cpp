class Solution {
public:
    int maxArea(vector<int>& height) {
        //brute force finding all possible answers and then return the max area one
        int r = height.size()-1;
        int l = 0;
        int maxArea = 0;

        while(l<r){
            int width = r - l;
            int h = min(height[l], height[r]);
            int area = width * h;

            maxArea = max(maxArea, area);

            if(height[l] < height[r]){
                l++;
            } else {
                r--;
            }
        }

        return maxArea;
    }
};