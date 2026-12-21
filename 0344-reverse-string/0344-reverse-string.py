class Solution:
    def reverseString(self, s: list[str]) -> None:
        begin = 0
        end = len(s) - 1
        while begin <= end:
            s[begin], s[end] = s[end], s[begin]
            begin += 1
            end -= 1

        