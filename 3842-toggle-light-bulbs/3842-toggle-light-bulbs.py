class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        count = [0] * 101
        for x in bulbs:
            count[x] += 1
        result = []
        for i in range(1, 101):
            if count[i] & 1:
                result.append(i)
        return result