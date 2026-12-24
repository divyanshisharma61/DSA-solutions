class Solution {
public:

void match(vector<int>&lps,string sentence){
    lps.resize(sentence.size(), 0);
    int pre = 0;
    int suf =1;

    while(suf<sentence.size()){
        if(sentence[pre]==sentence[suf]){
            lps[suf] = pre+1;
            pre++;
            suf++;
        }else{
            if(pre==0){
                suf++;
            }
            else{
                pre =lps[pre-1];
            }

        }
    }






}
    int isPrefixOfWord(string sentence, string searchword) {
        vector<int> lps;
        match(lps,searchword);
        int a = 0;
        int b = 0;
        int count = 1;
        while(a<sentence.size()){
            if(sentence[a]==' '){
                count++;
                a++;
                b = 0;
                continue;
            }
            if(sentence[a]==searchword[b]){
                a++;
                b++;
                if(b == searchword.size()) {
                    if(a - b == 0 || sentence[a-b-1] == ' ') {
                        return count;
                    }

                    b = lps[b-1];
                }
            }
            
            
            
            else{

                if(b==0){
                    a++;
                
                }else{
                    b = lps[b-1];
                }





            }
            
        }
       
    return -1;
    }
};