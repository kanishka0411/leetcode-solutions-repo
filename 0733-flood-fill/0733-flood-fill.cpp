class Solution {
public:
    bool isValid(int r,int c,int n,int m){
        if(r<0 || r>=n) return false;
        if(c<0 || c>=m) return false;

        return true;
    }
    void bfs(vector<vector<int>>& image,int sr,int sc,int color,int iniColor,vector<vector<int>>&ans){
        int n=image.size();
        int m=image[0].size();
        ans[sr][sc]=color;
        queue<pair<int,int>>q;
        q.push({sr,sc});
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
                if( isValid(nrow,ncol,n,m) && image[nrow][ncol]==iniColor  && ans[nrow][ncol]!=color ){
                    ans[nrow][ncol]=color;
                    q.push({nrow,ncol});
                }
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int iniColor=image[sr][sc];
        vector<vector<int>>ans=image;
        bfs(image,sr,sc,color,iniColor,ans);
        return ans;
    }
};