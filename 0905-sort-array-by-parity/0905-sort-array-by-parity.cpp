class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n=nums.size();
        vector<int>result(n);
       int i=0,e=n-1;
       for(int k : nums){
        if(k%2==0){
            result[i++]=k;
        }
        else if(k%2!=0){
            result[e--]=k;
        }

       }

       return result;
       
       
    }
};