class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        for(int i=0;i<words.size();i++){
            string res="";

            for(int j=0;j<=i;j++){
                res+=words[j];
            }
            if(res==s)
            return true;

        
        }
      return false;
        
    }
};