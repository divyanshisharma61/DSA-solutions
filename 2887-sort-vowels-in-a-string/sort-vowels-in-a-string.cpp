class Solution {
public:
    string sortVowels(string s) {
        vector<int> upper(26,0);
        vector<int> lower(26,0);
        int n = s.size();

        for(int i = 0;i<n;i++){
            if(s[i]=='A'|| s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'){
                upper[s[i]-'A']++;
                
            }
            else if(s[i]=='a'|| s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
                lower[s[i]-'a']++;
        
            }

        }

        string ans;
        for(int i = 0;i<26;i++){
            char c = 'A'+i;
            while(upper[i]){
                ans.push_back(c);
                upper[i]--;
            }

        }
        for(int i = 0;i<26;i++){
            char c = 'a'+i;
            while(lower[i]){
                ans.push_back(c);
                lower[i]--;
            }

        }

    int j = 0;

        for(int i = 0; i < n; i++) {
            if(s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'||
               s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u') {
                s[i] = ans[j++];
            }
        }

        return s;
        
    }
};