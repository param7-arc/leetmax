
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> rom;
        rom['I'] = 1;
        rom['V'] = 5;
        rom['X'] = 10;
        rom['L'] = 50;
        rom['C'] = 100;
        rom['D'] = 500;
        rom['M'] = 1000;

        int n = s.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (i + 1 < n && rom[s[i]] < rom[s[i + 1]]) {
                ans -= rom[s[i]];
            }
            else {
                ans += rom[s[i]];
            }
        }

        return ans;
    }
};
