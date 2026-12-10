class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        int m=operations.size();
        for(int i=0;i<m;i++){
            int a=operations[i][0];
            int b=operations[i][1];
            int ind=mp[a];
            nums[ind]=b;
            mp.erase(a);
            mp[b]=ind;
        }
        return nums;
    }
};