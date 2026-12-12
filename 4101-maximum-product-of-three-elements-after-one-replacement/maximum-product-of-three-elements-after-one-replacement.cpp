class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long prod=1;
        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        int n=nums.size();
        prod= 1LL* nums[n-2]*nums[n-1];
        prod=1LL*prod*1e5;
        return (prod);
    }
};