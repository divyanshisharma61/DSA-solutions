class Solution {
public:
    int lengthOfLastWord(string s) {
        int count = 0;
        int n=s.size();

         int i = n - 1;

        // Skip trailing spaces
        while(i >= 0 && s[i] == ' ') {
            i--;
        }

        for(;i>=0;i--){
            if(s[i]==' '){
                break;
            }
            else {
                count++;
            }

        }
        return count;
        
        
    }
};