class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        int sum=0;
        for(int i : nums){
            sum+=i;
            ans.push_back(sum);
        }
        return ans;
    }
};