class Solution:
    def minSubArrayLen(self, target: int, nums: List[int]) -> int:
        m=float('inf')
        i=0
        j=1
        while (j<= len(nums)):
            r= sum(nums[i:j])
            if (r>=target):
                m=min(m,len(nums[i:j]))
                i+=1
            else:
                j+=1
        if m==float('inf'):
            return 0
        return m