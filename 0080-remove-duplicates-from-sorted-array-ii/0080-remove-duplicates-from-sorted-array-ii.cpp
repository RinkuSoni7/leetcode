class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) return 0;

        int i = 0;
        int count = 1;

        for (int j = 1; j < n; j++) {

            if (nums[j] != nums[i]) {
                count = 1;
                i++;
                nums[i] = nums[j];
            }
            else if (count < 2) {
                i++;
                nums[i] = nums[j];
                count++;
            }
        }

        return i + 1;
    }
};