class Solution {
public:
void solve(vector<int>& nums,int n,int i, vector<vector<int>>&ans, vector<int>&temp){
    if(i==n){
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[i]);
    solve(nums,n,i+1,ans,temp);
    temp.pop_back();

    int idx=i+1;

    while(idx<n && nums[idx]==nums[idx-1]){
        idx++;
    }

    solve(nums,n,idx,ans,temp);
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>temp;
        solve(nums,n,0,ans,temp);
        return ans;

        
    }
};