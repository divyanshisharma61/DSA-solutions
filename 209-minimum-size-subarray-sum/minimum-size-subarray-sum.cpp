class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int first = 0;
        int second = 0;
        int sum = 0;
        int count = 0;
        int len = INT_MAX;

        while(second<nums.size()){

            sum = sum+nums[second];

            while(sum>=target){
                len = min(len,second-first+1);
                sum = sum -nums[first];
                first++;
            }
            second++;
            
        }

        if(len == INT_MAX) {
            return 0;
            }
        return len;
        
    }
};