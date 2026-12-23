class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> hash;
        int left=0;
        int right=0;
        int maxCount=0;

        while(right< s.size()){
            if(hash.find(s[right])!=hash.end()){
                hash[s[left]]--;
                if(hash[s[left]]==0){
                    hash.erase(s[left]);
                }
                left++;
            }
            else{
                hash[s[right]]++;
                right++;
                maxCount= max(maxCount, right-left);
            }
        }
        return maxCount;
    }
};
