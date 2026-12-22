class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int i=0,j=0,e=n-1;

        while(j<=e){
            if(nums[j]==1){
                j++;
            }
            else if(nums[j]==2){
                swap(nums[j],nums[e]);
                e--;
            }else{
                swap(nums[j],nums[i]);
                j++,i++;
            }

        }

        
    }
};