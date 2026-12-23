class Solution:
    def permuteUnique(self, nums: list[int]) -> list[list[int]]:
        nums.sort()
        result = []
        visited = [False] * len(nums)

        def backtrack(curr):
            if len(curr) == len(nums):
                result.append(curr[:])
                return
            for i in range(len(nums)):
                if visited[i]:
                    continue
                if i > 0 and nums[i] == nums[i - 1] and not visited[i - 1]:
                    continue
                visited[i] = True
                curr.append(nums[i])
                backtrack(curr)
                curr.pop()
                visited[i] = False
        backtrack([])
        return result
            