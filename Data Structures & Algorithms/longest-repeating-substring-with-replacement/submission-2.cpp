class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> hash;

        int start=0;
        int end=0;
        int maxCount=0;
        int maxFreq=0;
        
        for(int end=0; end<s.size(); end++){
            hash[s[end]]++;

            maxFreq= max(maxFreq, hash[s[end]]);

            while((end-start+1)-maxFreq >k){
                hash[s[start]]--;
                start++;
            }
             maxCount = max(maxCount, end-start+1);
        }

        return maxCount;
    }
};
