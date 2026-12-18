class Solution {
public:
    void func(vector<int>&nums,set<vector<int>>&st,vector<int>&temp,int ind,int n){
        if(ind==n){
            st.insert(temp);
            return;
        }

        temp.push_back(nums[ind]);
        func(nums,st,temp,ind+1,n);
        temp.pop_back();
        func(nums,st,temp,ind+1,n);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        set<vector<int>>st;
        vector<int>temp;
        func(nums,st,temp,0,n);
        vector<vector<int>>ans(st.begin(),st.end());
        return ans;
        
    }
};