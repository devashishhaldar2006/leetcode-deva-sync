class Solution {
public:
    set<vector<int>> s;
    void helper(vector<int>& nums,vector<int>& curr,int i){
        if(i==nums.size()){
            s.insert(curr);
            return;
        }
        helper(nums,curr,i+1);
        curr.push_back(nums[i]);
        helper(nums,curr,i+1);
        curr.pop_back();
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<int> curr;
        helper(nums,curr,0);
        return vector<vector<int>> (s.begin(),s.end());
    }
};