class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long a=0;
        long b=0;

        for(int i:nums){
            long long x=abs(i);
            if(x>a){
            b=a;
            a=x;
            }
            else if(x>b)
            b=x;
        }
        return a*b*100000;
    }
};