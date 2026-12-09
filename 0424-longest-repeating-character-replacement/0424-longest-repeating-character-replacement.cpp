class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>m(26,0);
        int n=s.length();
        int l=0,r=0,mx=0,mf=0;
        while(r<n){
            m[s[r]-'A']++;
            mx=max(mx, m[s[r]-'A']);
            while((r-l+1-mx)>k){
                 m[s[l]-'A']--;
                 
                 l++;
                 mx=0;
                 for(int i=0;i<26;i++){
                    mx=max(mx,m[i]);
                 }

            }
            if((r-l+1-mx)<=k){
                mf=max(mf,(r-l+1));
            }
            r++;
        }
        return mf;
    }
};