class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long a=nums[0];
        long long b=nums[1];
        long long c=nums[n-1];
        long long d=nums[n-2];
        return max({a*b*100000LL,c*d*100000LL,a*c*-100000LL});
    }
};