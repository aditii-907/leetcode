class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        // my solution
        // int count=0, finalCount=0;
        // for(int i=0; i<nums.size(); i++){
        //     if(nums[i]!=0){
        //         count++;
        //         if(i==nums.size()-1){
        //             if(count>finalCount){
        //                 finalCount=count;
        //             }
        //         }
        //     }else{
        //         if(count>finalCount){
        //             finalCount=count;
        //         }
        //         count=0;
        //     }
        // }
        // return finalCount;


        // chatgpt optimum solution
    //     int count=0, maxCount=0;
    //     for(int i=0; i<nums.size(); i++){
    //         if(nums[i]==1){
    //             count++;
    //             maxCount=max(count,maxCount);
    //         }else{
    //             count=0;
    //         }
    //     }
    //     return maxCount;

        int currCount=0, largestCount=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==1){
                currCount++;
                if(currCount>largestCount){
                    largestCount=currCount;
                }
            }else{
                currCount=0;
            }
        }
        return largestCount;
     }
};