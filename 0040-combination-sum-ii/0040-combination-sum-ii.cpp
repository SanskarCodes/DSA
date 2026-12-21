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
            findCombinations(idx+1,candidates,target-candidates[idx],ans,arr);
            arr.pop_back();
        }
        while(idx+1 < candidates.size() &&
              candidates[idx] == candidates[idx+1]) {
            idx++;
        }
        findCombinations(idx+1,candidates,target,ans,arr);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>arr;
        sort(candidates.begin(),candidates.end());
        findCombinations(0,candidates,target,ans,arr);
        return ans;
    }
};