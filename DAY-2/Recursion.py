class Solution(object):
    def arraySum(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        if not nums:
            return 0
        return nums[0] + self.arraySum(nums[1:])
if __name__ == "__main__":
    sol = Solution()
    nums = [1, 2, 3, 4, 5]
    print(sol.arraySum(nums)) 