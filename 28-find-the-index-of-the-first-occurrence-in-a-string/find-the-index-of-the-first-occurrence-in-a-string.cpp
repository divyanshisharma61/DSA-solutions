class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();


        for(int i = 0;i<=n-m;i++){
            int first = 0;
            while(first<m){
                if(needle[first]!=haystack[i+first]){
                    break;
                    
                }
                first++;
                
                if(first ==m){
                    return i;
                }
                
            }
        }
        return -1;
        
    }
};