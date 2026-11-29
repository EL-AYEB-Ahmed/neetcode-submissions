class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        n=len(s)
        d=0 #pointeur debut du window (toujours un début de run)
        m=0 #le maximum à retourner
        while d<n:
            kp=k #les vies
            r=0  #taille de la window
            i=d  #fin de la window
            # extension vers l'avant
            while i<n:
                if s[i]==s[d]:
                    r+=1
                elif kp>0:
                    r+=1
                    kp-=1
                else:
                    break
                i+=1
            # extension vers l'arrière avec les vies restantes
            dw=d-1
            while dw>=0 and (kp>0 or s[dw]==s[d]):
                if s[dw]!=s[d]:
                    kp-=1
                r+=1
                dw-=1
            m=max(m,r)
            # on saute au début du run suivant
            old=s[d]
            while d<n and s[d]==old:
                d+=1
        return m