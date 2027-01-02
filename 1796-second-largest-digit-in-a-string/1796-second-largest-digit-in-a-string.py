class Solution:
    def secondHighest(self, s: str) -> int:
        first = second = -1
        for c in s:
            if c.isdigit():
                digit = int(c)
                if digit > first:
                    second = first 
                    first = digit
                elif digit < first and digit > second:
                    second = digit
        return second