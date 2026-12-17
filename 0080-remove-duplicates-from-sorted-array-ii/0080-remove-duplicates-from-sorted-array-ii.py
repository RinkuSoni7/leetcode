class Solution:
    def removeDuplicates(self, nums: list[int]) -> int:
        n=len(nums)
        if n==0:
          return 0

        i=0
        count=1

        for j in range (1,n):
            if nums[j]!=nums[i]:
             count=1
             i+=1
             nums[i]=nums[j]

            elif count < 2:
             count+=1
             i+=1
             nums[i]=nums[j]

        return i+1    
        

        