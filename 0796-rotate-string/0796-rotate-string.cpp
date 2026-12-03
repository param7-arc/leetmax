class Solution {
public:
    bool rotateString(string s, string goal) {
        int n=s.size();
        int m=goal.size();
        if(n!=m)return false;
       for (int k = 1; k <= n; k++) {
    string temp = s;
    reverse(temp.begin(), temp.begin() + k);
    reverse(temp.begin() + k, temp.begin() + n);
    reverse(temp.begin(), temp.begin() + n);
    if (temp == goal) return true;
}
        return false;
    }
};