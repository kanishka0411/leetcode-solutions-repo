class Solution {
public:
    void func(vector<int>&nums,vector<vector<int>>&ans,vector<int>&temp,int ind,int n){
        if(ind==n){
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[ind]);
        func(nums,ans,temp,ind+1,n);
        temp.pop_back();
        func(nums,ans,temp,ind+1,n);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>temp;
        func(nums,ans,temp,0,n);
        return ans;
    }
};