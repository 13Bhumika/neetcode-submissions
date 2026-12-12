class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hash1;
        int diff =0;

        for(int i=0; i<nums.size(); i++){
            diff= target- nums[i];
            if(hash1.contains(diff)){
                return {hash1[diff],i};
            }
            
            hash1[nums[i]]=i;
        }
    }
};
