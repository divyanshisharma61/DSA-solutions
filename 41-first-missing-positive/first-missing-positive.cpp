class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int index =1;
        for(int i = 0;i<n;i++){
            if(nums[i]<index){
                continue;
            }
            if(nums[i]==index){
                index++;
            }
            else{
                return index;
            }

        }
        return index;
    }
};