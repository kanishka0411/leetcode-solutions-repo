class Solution {
public:
    bool isValid(int r,int c,int n,int m){
        if(r<0 || r>=n) return false;
        if(c<0 || c>=m) return false;

        return true;
    }
    void bfs(vector<vector<int>>&grid,vector<vector<bool>>&vis,queue<pair<int,int>>&q){
        int n=grid.size();
        int m=grid[0].size();
        int r[4]={-1,0,0,1};
        int c[4]={0,-1,1,0};
        while(!q.empty()){
            auto it=q.front();
            q.pop();
            int row=it.first;
            int col=it.second;
            for(int i=0;i<4;i++){
                int nrow=row+r[i];
                int ncol=col+c[i];
                if(isValid(nrow,ncol,n,m) && grid[nrow][ncol]==1 && !vis[nrow][ncol]){
                    vis[nrow][ncol]=true;
                    q.push({nrow,ncol});
                } 
            }
        }

    }

    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>>q;
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if((i==0 || i==n-1 || j==0 || j==m-1) && grid[i][j]==1){
                    vis[i][j]=true;
                    q.push({i,j});
                }
            }
        }
        bfs(grid,vis,q);

        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && !vis[i][j]){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};