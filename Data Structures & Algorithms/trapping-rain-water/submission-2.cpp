class Solution {
public:
    int trap(vector<int>& height) {
        int leftMax = 0;
        int rightMax = 0;
        int total = 0;

        vector<int> left(height.size());
        vector<int> right(height.size());

        for(int i = 0; i < height.size(); i++){
            leftMax = max(leftMax, height[i]);
            left[i] = leftMax;
        }

        for(int j = height.size()-1; j >= 0; j--){
            rightMax = max(rightMax, height[j]);
            right[j] = rightMax;
        }

        for(int i = 0; i < height.size(); i++){
            total += min(left[i], right[i]) - height[i];
        }

        return total;
    }
};