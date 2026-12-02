class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        string ans="";
        int i=0;
        reverse(s.begin(),s.end());
        while(i<n){
        while(i<n && s[i]==' ' )i++;
        if(i==n)break;
        string word="";
        while(i<n && s[i]!=' '){word+=s[i]; i++;}
        reverse(word.begin(),word.end());
        if(ans.size()!=0)ans+=' '+word;
        else{
            ans+=word;
        }}
        return ans;
    }
};