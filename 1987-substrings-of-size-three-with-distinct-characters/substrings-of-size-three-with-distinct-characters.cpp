class Solution {
public:

bool isgood(string s){
    int n = s.size();
    for(int i = 1;i<n-1;i++){
        if(s[0]!=s[1]&&
        s[1]!=s[2]&&
        s[0]!=s[2]){
            return true;
        }
    }return false;
}
    int countGoodSubstrings(string s) {
        int first = 0;
        int second = 0;

        int count = 0;
        while(second<s.size()){
            if(second-first+1==3){
                string temp = s.substr(first,3);
                if(isgood(temp)){
                    count++;
                }
                first++;
            }
            second++;
        }

        return count;
    }
};