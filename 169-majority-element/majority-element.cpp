class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // int max=nums[0];
        // for(int i=1; i<nums.size(); i++){
        //     if(nums[i]>max){
        //         max=nums[i];
        //     }
        // }
        // vector<int> result(max+1);
        // for(int i=0; i<result.size(); i++){
        //     result[i]=0;
        // }
        // for(int i=0; i<nums.size(); i++){
        //     result[nums[i]]++;
        // }
        // int largest=0;
        // for(int i=0; i<result.size(); i++){
        //     if(result[i]>largest){
        //         largest=i;
        //     }
        // }
        // return largest;

        unordered_map<int,int> freq;
        for(int i=0; i<nums.size(); i++){
            freq[nums[i]]++;
        }
        for(auto x:freq){
            if(x.second>(nums.size()/2)){
                return x.first;
            }
        }
        return -1;
    }
};