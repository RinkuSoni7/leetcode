class Solution {
public:
void solve(vector<int>& candidates, int target,int n,int index,vector<vector<int>>&ans,vector<int>&temp){
    if(target==0){
        ans.push_back(temp);
        return;
    }
    if(index>=n || target<0) return;
     temp.push_back(candidates[index]);
    solve(candidates,target-candidates[index],n,index+1,ans,temp);
    temp.pop_back();

    int idx=index+1;
    while(idx<n && candidates[idx]==candidates[idx-1]){
        idx++;
    }

    solve(candidates,target,n,idx,ans,temp);





}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n=candidates.size();
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>ans;
        vector<int>temp;
        solve(candidates,target,n,0,ans,temp);
        return ans;
    }
};