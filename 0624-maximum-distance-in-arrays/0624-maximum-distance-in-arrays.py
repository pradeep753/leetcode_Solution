class Solution:
    def maxDistance(self, arr: list[list[int]]) -> int:
        result = 0
        min_val = arr[0][0]
        max_val = arr[0][-1]
        for arr in arr [1:]:
            result = max(result, arr[-1] - min_val, max_val - arr[0])
            min_val = min(min_val, arr[0])
            max_val = max(max_val, arr[-1])
        return result  