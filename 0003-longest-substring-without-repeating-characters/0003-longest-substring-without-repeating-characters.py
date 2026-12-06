class Solution(object):
    def lengthOfLongestSubstring(self, s):
        seen = set()
        begin = 0 
        max_leng = 0
        for i in range(len(s)):
            while s[i] in seen:
                seen.remove(s[begin])
                begin += 1
            max_leng = max(max_leng, i- begin + 1)
            seen.add(s[i])
        return max_leng