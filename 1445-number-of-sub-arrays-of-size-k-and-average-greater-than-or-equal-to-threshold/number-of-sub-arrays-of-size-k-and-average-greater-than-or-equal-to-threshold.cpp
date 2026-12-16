class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int first = 0;
        int second = 0;
        int sum = 0;
        int count = 0;

        while(second<arr.size()){
            sum = sum+arr[second];

            if(second-first+1==k){
                double average = (double)sum/k;
                if(average>=threshold){
                    count++;
                }
                sum = sum-arr[first];
                first++;
            }
            second++;
        }

        return count;
        
    }
};