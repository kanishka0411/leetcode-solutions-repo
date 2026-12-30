class Solution {
public:
    bool isValid(int r,int c,int n,int m){
        if(r<0 || r>=n) return false;
        if(c<0 || c>=m) return false;
        return true;
    }
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>dist(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    q.push({{i,j},0});
                    vis[i][j]=1;
                }
            }
        }
        int r[4]={-1,0,0,1};
        int c[4]={0,-1,1,0};
        while(!q.empty()){

                int row=q.front().first.first;
                int col=q.front().first.second;
                int steps=q.front().second;
                q.pop();
                dist[row][col]=steps;
                for(int i=0;i<4;i++){
                    int nrow=row+r[i];
                    int ncol=col+c[i];

                    if(isValid(nrow,ncol,n,m) && !vis[nrow][ncol] && mat[nrow][ncol]==1){
                        q.push({{nrow,ncol},steps+1});
                        vis[nrow][ncol]=1;
                    }
                
                }

        }

        return dist;
    }
};