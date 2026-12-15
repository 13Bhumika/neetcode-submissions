class Solution {
public:
    int maxArea(vector<int>& heights) {
        int breadth=0;
        int start=0;
        int end=heights.size()-1;
        int minHeight= INT_MAX;
        int maximum = INT_MIN;

        while(start<end){
            minHeight = min(heights[start], heights[end]);
            breadth= end-start;
            int area = breadth*minHeight;
            maximum = max(maximum, area);

            if(heights[start]< heights[end]){
                start++;
            }
            else if(heights[start]> heights[end]){
                end--;
            }
            else{
                start++;
                end--;
            }
            
        }
        return maximum;
    }
};
