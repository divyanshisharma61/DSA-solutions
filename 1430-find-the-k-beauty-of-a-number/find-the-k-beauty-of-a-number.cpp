class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int first = 0;
        int second = 0;
        int count = 0;
        string s = to_string(num);

        while(second<s.size()){

            if(second-first+1==k){

                string temp = s.substr(first,k);
                int val = stoi(temp);
                if(val!=0 && num%val==0){
                    count++;
                }

                first++;
            }

            second++;


        }

        return count;
        

        
    }
};