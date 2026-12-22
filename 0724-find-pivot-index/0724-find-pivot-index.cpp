class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i : nums){
            sum+=i;
        }

        vector<int>cum(n,0);
        for(int i=1; i<n; i++){
            cum[i]=cum[i-1]+nums[i-1];
        }



        for(int i=0; i<n; i++){
            int ls=cum[i];
            int rs=sum-ls-nums[i];

            if(ls==rs){
                return i;
            }
            
        }
        return -1;

    }
};