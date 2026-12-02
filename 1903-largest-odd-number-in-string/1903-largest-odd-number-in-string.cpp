class Solution {
public:
    string largestOddNumber(string num) {
        int n=num.size();
        int idx=-1;
        string ans="";
        for(int i=n-1;i>=0;i--){
            
            if(num[i]%2!=0){
                idx=i;
                break;}
            else{
                continue;
            }
            
        }
       
            for(int i=0;i<=idx;i++){
                ans+=num[i];
            }
        
        return ans;
    }
};