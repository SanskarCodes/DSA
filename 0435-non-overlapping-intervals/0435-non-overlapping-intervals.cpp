class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        vector<pair<int,int>>newIntervals;
        int n = intervals.size();
        for(int i = 0 ; i < n ; i ++){
                newIntervals.push_back({intervals[i][1],intervals[i][0]});
            }
        sort(newIntervals.begin(),newIntervals.end());
        int count = 0;
        int lastend = newIntervals[0].first;
        for(int i = 1 ; i < n ; i++){
            if(newIntervals[i].second < lastend){
                count++;
            }
            else{
                lastend = newIntervals[i].first;
            }
        }
        return count;
    }
};