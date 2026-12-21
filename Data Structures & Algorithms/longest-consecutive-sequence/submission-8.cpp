class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;

        unordered_set<int> hash(nums.begin(), nums.end());
        int maxCount=0;

        for(int i: hash){
            if(hash.find(i-1)!= hash.end()) continue;
            int count=1;

            while(hash.find(i+1)!= hash.end()){
                count++;
                i++;
            }
            
            maxCount= max(maxCount, count);
        }
        
        return maxCount;
    }
};
