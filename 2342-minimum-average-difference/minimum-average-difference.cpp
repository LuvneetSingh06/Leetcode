class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans=0;
        long long pre=0;
        long long suf=0;
        int best=INT_MAX;
        int n=nums.size();

        for(int n:nums){
            suf+=n;
        }

        for(int i=0;i<n;i++){
            pre+=nums[i];
            suf-=nums[i];

            long long left=pre/(i+1);
            long long right=0;
            if(i!=n-1)
            right=suf/(n-i-1);

            int sum=abs(left-right);

            if(sum<best){
                best=sum;
                ans=i;
            }
        }
    return ans;
    }
};