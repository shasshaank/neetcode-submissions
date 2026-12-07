class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>>res;
        vector<int>state;
        backtrack(0,state,nums,target,res);
        return res;
    }

    void backtrack(int start,vector<int>&state, vector<int>&choices, int target, vector<vector<int>>&res){
        if(target == 0){
            res.push_back(state);
        }

        for(int i=start;i<choices.size();i++){
            if(target-choices[i]>=0){
                state.push_back(choices[i]);
                backtrack(i,state,choices,target-choices[i],res);
                state.pop_back();
            }
        }
            
    }
};
