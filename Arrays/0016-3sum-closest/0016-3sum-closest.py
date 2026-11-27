class Solution:
    def threeSumClosest(self, nums: list[int], target: int) -> int:
        n = len(nums)
        close = 0
        if n<=3:
            for num in nums:
                close += num
            return close
        close = 999999
        nums.sort()
        for i in range(n-2):
            left = i+1
            right = n-1
            while(left<right):
                total = nums[i]+nums[left]+nums[right]
                if total<target:
                     
                    left+=1 
                elif total > target:
                    right -= 1
                else:
                    return total
                if abs(close-target) > abs(total - target):
                        close = total
        return close



        
            
        