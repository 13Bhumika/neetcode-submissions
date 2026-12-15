class Solution {
public:

    string encode(vector<string>& strs) {
        string ans= "";

        int len=0;
        for(string st: strs){
            len= st.length();
            ans+=to_string(len);
            ans+='#';
            ans+=st;
        }

        return ans;

    }

    vector<string> decode(string s) {
        vector<string> temp;
        int i=0;

        while(i<s.size()){
            int j=i;

            while(s[j]!='#'){
                j++;
            }
            
            int len= stoi(s.substr(i, j-i));
            j++;
            temp.push_back(s.substr(j,len));
            i=j+len;
        }

        return temp;
    }
};
