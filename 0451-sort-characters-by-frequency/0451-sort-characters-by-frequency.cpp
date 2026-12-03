class Solution {
public:
    string frequencySort(string s) {

        unordered_map<char, int> mpp;

        for(char c : s) {
            mpp[c]++;
        }

        vector<vector<char>> bucket(s.size() + 1);

        for(auto it : mpp) {
            bucket[it.second].push_back(it.first);
        }

        string ans = "";

        for(int i = s.size(); i >= 1; i--) {

            for(char c : bucket[i]) {
                ans.append(i, c);
            }
        }

        return ans;
    }
};