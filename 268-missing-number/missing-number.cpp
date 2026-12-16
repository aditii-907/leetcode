class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // int n=nums.size(), sum=0;
        // for(int i=1; i<=n; i++){
        //     sum+=i;
        // }
        // int numsSum=0;
        // for(int i=0; i<nums.size(); i++){
        //     numsSum+=nums[i];
        // }
        // return sum-numsSum;

        // XOR approach
        int result=0;
        for(int i=0; i<nums.size(); i++){
            result=result^nums[i];
        }
        for(int i=1; i<=nums.size();i++){
            result=result^i;
        }
        return result;
    }
};