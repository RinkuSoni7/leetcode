class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
         int sum=0;
        for(int i : nums){
            sum+=i;
        }



        long long cs=0;
        for(int i=0; i<n; i++){
            long long ls=cs;
            long long rs=sum-ls-nums[i];
            if(ls==rs) return i;

            cs+=nums[i];
        }
        return -1;
        
    }
};