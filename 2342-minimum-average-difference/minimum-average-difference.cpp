class Solution {
    using ll= long long;
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans=0;
        ll pre=0;
        ll suf=0;
        int best=INT_MAX;
        int n=nums.size();

        for(int n:nums){
            suf+=n;
        }

        for(int i=0;i<n;i++){
            pre+=nums[i];
            suf-=nums[i];

            ll left=pre/(i+1);
            ll right=0;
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