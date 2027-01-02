class Solution:
    def secondHighest(self, s: str) -> int:
        l=set()
        for i in s:
            if i.isdigit():
                l.add(int(i))
        
        sort=sorted(l)
        if len(sort) >= 2:
            return sort[-2]
        else:
            return -1
        