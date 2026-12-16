class Solution {
public:
    int maxDistance(vector<vector<int>>& arr) {
        int n=arr.size();
        int mn=arr[0][0];
        int mx=arr[0].back();
        int ans=0;
        for(int i=1;i<n;i++) {
            int curMin=arr[i][0];
            int curMax=arr[i].back();
            ans=max(ans,abs(curMax-mn));
            ans=max(ans,abs(mx-curMin));
            mn=min(mn,curMin);
            mx=max(mx,curMax);
        }
        return ans;
    }
};
