class Solution {
public:
    void findCombinations(int idx,vector<int>& candidates,int target,vector<vector<int>>&ans,vector<int>&arr){
        if(idx == candidates.size()){
            if(target == 0){
                ans.push_back(arr);
            }
            return;
        }
        if(candidates[idx] <= target){
            arr.push_back(candidates[idx]);
            findCombinations(idx,candidates,target-candidates[idx],ans,arr);
            arr.pop_back();
        }
        findCombinations(idx+1,candidates,target,ans,arr);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>arr;
        findCombinations(0,candidates,target,ans,arr);
        return ans;
    }
};