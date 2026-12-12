class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxi = 0;
        int n = s.size();
        for(int i = 0;i<n;i++){
            int count = 0;
            vector <bool> manu(256,false);

            for(int j = i;j<n;j++){
                if(manu[s[j]]){
                    break;

                }
                manu[s[j]]= true;
                count++;
            }
            maxi = max(maxi,count);
        }

        return maxi;
    }
};