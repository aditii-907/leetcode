class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // int sum=0, noOfSubarray=0;
        // for(int i=0; i<nums.size(); i++){
        //     for(int j=i; j<nums.size(); j++){
        //         sum+=nums[j];
        //         if(sum==k){
        //             noOfSubarray++;
        //         }
        //     }
        //     sum=0;
        // }
        // return noOfSubarray;


        unordered_map<int, int> mp;
        int sum=0, noOfSubarray=0;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];
            if(sum==k){
                noOfSubarray++;
            }
            auto it=mp.find(sum-k);
            if(it==mp.end()){
                mp[sum]++;
            }else{
                noOfSubarray+=it->second;
                mp[sum]++;
            }
        }
        return noOfSubarray;
    }
};