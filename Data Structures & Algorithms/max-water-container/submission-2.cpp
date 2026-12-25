class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int left = 0, right = heights.size()-1;

        while(left<right){
            int width = right - left;
            int minHeight = min(heights[left], heights[right]);
            int currArea = width * minHeight;
            maxArea = max(maxArea, currArea);

            if(heights[left] < heights[right]) left++;
            else right--;
        }
        return maxArea;
    }
};
