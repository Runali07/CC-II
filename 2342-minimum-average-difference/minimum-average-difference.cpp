class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long leftSum=0;
        long long totalSum=0;
        for(int i=0;i<n;i++){
            totalSum+=nums[i];
        }
        long long mini=LLONG_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            leftSum+=nums[i];
            long long leftavg=leftSum/(i+1);
            long long rightavg=0;
            if(i!=n-1){
                rightavg=(totalSum-leftSum)/(n-i-1);
            }
            long long diff=abs(leftavg-rightavg);
            if(diff<mini){
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};