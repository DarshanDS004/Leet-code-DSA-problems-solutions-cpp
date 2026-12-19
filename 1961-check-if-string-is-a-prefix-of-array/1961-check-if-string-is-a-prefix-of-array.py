class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        for i in range(len(words)):
            res=""
            for j in range(0,i+1):
                res+=words[j]

                if res==s:
                    return True
        return False
            
            

        