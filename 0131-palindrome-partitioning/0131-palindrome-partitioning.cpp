class Solution {
public:
    bool isPalidrome(int i , int j , string &s){
        while(i<j){
            if(s[i]!=s[j])
            return false;
            i++;
            j--;
        }
        return true;
    }
    void find(int i ,int n ,string &s,vector<vector<string>>&ans,vector<string>&arr){
        if(i == n){
            ans.push_back(arr);
            return;
        }
        string temp = "";
        for(int j = i ; j < n ; j++){
            temp+= s[j];
            if(isPalidrome(i,j,s)){
                arr.push_back(temp);
                find(j+1, n, s, ans, arr);
                arr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        int n = s.size();
        vector<vector<string>>ans;
        vector<string> arr;
        find(0,n,s,ans,arr);
        return ans;
    }
};