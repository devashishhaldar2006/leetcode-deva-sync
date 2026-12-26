class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> ans;
        vector<int> vis(101,0);
        for(int i=0;i<n;i++){
            if(vis[bulbs[i]]==0) vis[bulbs[i]]=1;
            else vis[bulbs[i]]=0;
        }
        for(int i=1;i<101;i++){
            if(vis[i]==1) ans.push_back(i);
        }
        return ans;
    }
};