class Solution {
public:
    void func(int ind,vector<int>&candidates,int target,vector<vector<int>>&ans,vector<int>&temp){
        int n=candidates.size();
        if(target==0){
            ans.push_back(temp);
            return;
        }
        for(int i=ind;i<n;i++){
            if(i>ind && candidates[i]==candidates[i-1]) continue;
            if(candidates[i]>target) break;
            temp.push_back(candidates[i]);
            func(i+1,candidates,target-candidates[i],ans,temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>ans;
        vector<int>temp;
        func(0,candidates,target,ans,temp);
        return ans;

    }
};