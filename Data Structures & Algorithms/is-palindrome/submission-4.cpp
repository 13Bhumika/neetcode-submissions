class Solution {
private:
    string toLowercase(string s){
        string temp;
        for(char ch:s){
            if(ch>='a' && ch<='z'){
                temp+=ch;
            }
            if(ch>='A' && ch<='Z'){
                temp+=ch+32;
            }
            if(ch>='0' && ch<='9'){
                temp+=ch;
            }
        }
        return temp;
    }
public:
    bool isPalindrome(string s) {
        string ans= toLowercase(s);

        int start = 0;
        int end= ans.size()-1;

        while(start<end){
            if(ans[start]==ans[end]){
                start++;
                end--;
            }

            else if(start!= end){
                return false;
            }
        }
        return true;
    }
};
