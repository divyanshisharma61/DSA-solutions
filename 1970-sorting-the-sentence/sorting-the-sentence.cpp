class Solution {
public:
    string sortSentence(string s) {
        vector<string> ans(10);
        string temp;
        int n = s.size();
        for(int i = 0;i<n;i++){
            if(s[i]==' '){
                int index = temp[temp.size()-1]-'0';
                temp.pop_back();
                ans[index] = temp;
                temp.clear();
            }
            else{
                temp = temp+ s[i]; 
            }
        }
        int index = temp[temp.size()-1]-'0';
        temp.pop_back();
        ans[index] = temp;
        temp.clear();


        for(int i = 1;i<10;i++){
            if(ans[i]!=""){
                temp = temp+ans[i]+" ";
            }
        }
        temp.pop_back();
        return temp;
        
        
    }
};