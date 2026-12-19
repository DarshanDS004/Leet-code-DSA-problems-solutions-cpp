class Solution {
    public boolean isPrefixString(String s, String[] words) {
        for(int i=0;i<words.length;i++){
            String res="";

            for(int j=0;j<=i;j++){
                res+=words[j];
            }

            if(res.equals(s))
            return true;
        }
        return false;        
    }
}