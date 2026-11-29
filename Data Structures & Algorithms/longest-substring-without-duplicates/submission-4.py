class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        w=[]
        m=0
        for i in range(len(s)):
            if s[i] not in w:
                w.append(s[i])
            else:
                if len(w)>m:
                    m=len(w)
                while not(w[0]==s[i]):
                    w=w[1:]
                w=w[1:]
                w.append(s[i])
            if len(w)>m:
                    m=len(w)
        return m
