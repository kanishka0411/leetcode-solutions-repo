class Solution {
public:
    void func(string digits,vector<string>&ans,vector<string>&combos,string s,int ind){
        if(ind==digits.size()){
            ans.push_back(s);
            return;
        }
        int digit=digits[ind]-'0';
        for(int i=0;i<combos[digit].size();i++){
            func(digits,ans,combos,s+combos[digit][i],ind+1);
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string>ans;
        vector<string>combos={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        string s;
        func(digits,ans,combos,s,0);
        return ans;
    }
};