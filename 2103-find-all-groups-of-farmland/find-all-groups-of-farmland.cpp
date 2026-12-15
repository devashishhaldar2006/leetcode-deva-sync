class Solution {
public:
    typedef pair<int,int> pr;
    vector<int> helper(vector<vector<int>>& land,int r,int c,vector<vector<int>>& ans,vector<vector<int>>& vis){
        int m=land.size();
        int n=land[0].size();
        queue<pr> q;
        q.push({r,c});
        vis[r][c]=1;
        int r2=r,c2=c;
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        while(q.size()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            r2=max(r2,r);
            c2=max(c2,c);
            for(int k=0;k<4;k++) {
                int nr=r+dr[k];
                int nc=c+dc[k];
                if(nr>=0 and nc>=0 and nr<m and nc<n and
                    land[nr][nc]==1 and !vis[nr][nc]){
                    vis[nr][nc]=1;
                    q.push({nr,nc});
                }
            }
        }
        return {r,c,r2,c2};

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>> ans;
        vector<vector<int>> vis(m,vector<int> (n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1 and !vis[i][j]){
                    auto curr=helper(land,i,j,ans,vis);
                    ans.push_back(curr);
                }
            }
        }
        return ans;
    }
};