class Solution {
public:

static bool cmp(pair<int,int>&a,pair<int,int>&b){
    return a.second<b.second;
}
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n=intervals.size();
        vector<pair<int,int>>v;
        for(int i=0; i<n; i++){
            v.push_back({intervals[i][0],intervals[i][1]});
        }
        sort(v.begin(),v.end(),cmp);
        int count=1;
        int ansfinish=v[0].second;
        for(int i=1; i<n; i++){
            if(v[i].first>=ansfinish){
                count++;
                ansfinish=v[i].second;
            }
        }

        return n-count;
        
    }
};