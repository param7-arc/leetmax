class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>>hp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            hp.push(nums[i]);
            if(hp.size()>k){
                hp.pop();
            }
        }
        return hp.top();

    }
};