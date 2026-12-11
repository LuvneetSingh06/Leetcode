class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int>m;

        for(int i=0;i<n;i++){
            m[nums[i]]=i;
        }

        for(auto p:operations){
            int a=p[0];
            int b=p[1];

            int idx=m[a];
            nums[idx]=b;
            m.erase(a);
            m[b]=idx;
        }
        return nums;
    }
};