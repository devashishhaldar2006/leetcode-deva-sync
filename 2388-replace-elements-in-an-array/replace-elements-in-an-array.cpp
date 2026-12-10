class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n=nums.size();
        int m=op.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int target=op[i][0];
            int replace=op[i][1];
            if(mp.find(target)!=mp.end()){
                int idx=mp[target];
                nums[idx]=replace;
                mp.erase(target);
                mp[replace]=idx;
            }
        }
        return nums;
    }
};