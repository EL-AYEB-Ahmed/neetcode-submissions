class Solution:
    def tribonacci(self, n: int) -> int:
        d={}
        def tri(n):
            t1=0
            t2=1
            t3=1
            if n==0:
                return 0
            if n==1 or n==2:
                return 1
            if n in d :
                return d[n]
            else:
                d[n] = tri(n-1)+tri(n-2)+tri(n-3)
                return tri(n-1)+tri(n-2)+tri(n-3)
        return tri(n)