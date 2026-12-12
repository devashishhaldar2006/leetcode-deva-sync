class Solution {
public:
    typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        ll mx=nums[n-1];
        ll smx=nums[n-2];
        return 100000*mx*smx;
    }
};