class Solution {
public:
    string longestPrefix(string s) {

        int pre = 0;
        int suf = 1;
        vector <int> lps(s.size(),0);
        
        while(suf<s.size()){
            
            if(s[pre]==s[suf]){
                lps[suf]=pre+1;
                pre++;
                suf++;
                
            }
            else{
                
                if(pre==0){
                    lps[suf]=0;
                    suf++;
                }
                else{
                    pre = lps[pre-1];
                    
                }
                
                
                
                
            }
 
        }
        return s.substr(0,lps[s.size()-1]);
        
    }
};