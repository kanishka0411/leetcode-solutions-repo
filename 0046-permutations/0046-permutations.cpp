class Solution {
public:
    void func(vector<int>&nums,vector<vector<int>>&ans,vector<int>&temp,vector<bool>&vis,int ind,int n){
        if(ind==n){
            ans.push_back(temp);
            return;
        }

        for(int i=0;i<n;i++){
            if(!vis[i]){
                vis[i]=true;
                temp.push_back(nums[i]);
                func(nums,ans,temp,vis,ind+1,n);
                temp.pop_back();
                vis[i]=false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>temp;
        vector<bool>vis(n,false);
        func(nums,ans,temp,vis,0,n);
        return ans;
    }
};