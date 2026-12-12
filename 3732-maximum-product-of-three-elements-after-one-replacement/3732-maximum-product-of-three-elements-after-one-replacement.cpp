class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long a=nums[0],b=nums[1],c=nums[n-2],d=nums[n-1];
        long long p1=a*b*100000;
        long long p2=c*d*100000;
        long long p3=a*d*(-100000);
        long long ans=max({p1,p2,p3});
        return ans;
    }
};