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

            int idx=m[a]; // finding index of element
            nums[idx]=b; // assigning new value
            m.erase(a); // deleting old element from map
            m[b]=idx; // adding new elemnt to map
        }
        return nums;
    }
};