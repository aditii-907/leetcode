class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // unordered_map<int, int> seen; // Stores {value, index}
        
        // for (int i = 0; i < nums.size(); i++) {
        //     int complement = target - nums[i];
            
        //     // Check if the required pair value was already seen
        //     if (seen.find(complement) != seen.end()) {
        //         return {seen[complement], i};
        //     }
            
        //     // Store current number and its index
        //     seen[nums[i]] = i;
        // }
        
        // return {}; 

        vector<int> ans;
        for(int i=0; i<nums.size(); i++){
            for(int j=0; j<nums.size(); j++){
                if((j!=i && ((nums[i]+nums[j])==target))){
                    ans.push_back(i);
                    ans.push_back(j);
                    return ans;
                }
            }
        }
        return ans;
    }
};