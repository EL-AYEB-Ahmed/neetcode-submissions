class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        i=0
        def dic_of_s(s:str)->dict:
            d={}
            for e in s:
                if e in d :
                    d[e]+=1
                else:
                    d[e]=1
            return d
        d=dic_of_s(s1)
        while (i<len(s2)-len(s1)+1):
            if (s2[i] in s1):
                if dic_of_s(s2[i:i+len(s1)]) == d:
                    return True
            i+=1
        return False

        
        """i=0
        while (i<len(s2)-len(s1)+1):
            if (s2[i] in s1):
                j= s1.index(s2[i])
                test = s1[j:] + s1[:j]
                
                if test == s2[i:i+len(s1)]:
                    return True
            i+=1
        return False
                """