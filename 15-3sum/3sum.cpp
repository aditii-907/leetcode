class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // vector<vector<int>> ans;
        // for(int i=0; i<nums.size(); i++){
        //     for(int j=i+1; j<nums.size(); j++){
        //         for(int k=j+1; k<nums.size(); k++){
        //             if((nums[i]+nums[j]+nums[k])==0){
        //                 ans.push_back({nums[i],nums[j],nums[k]});
        //             }
        //         }
        //     }
        // }
        // return ans;

         vector<vector<int>> ans;
        int n = nums.size();
        
        // 1. Sort the array to use two pointers and easily skip duplicates
        sort(nums.begin(), nums.end());
        
        for (int i = 0; i < n - 2; i++) {
            // Optimization: if the smallest number is > 0, no triplet can sum to 0
            if (nums[i] > 0) break;
            
            // Skip duplicate values for the first element
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            
            int left = i + 1;
            int right = n - 1;
            
            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];
                
                if (sum == 0) {
                    ans.push_back({nums[i], nums[left], nums[right]});
                    
                    // Skip duplicate values for the second and third elements
                    while (left < right && nums[left] == nums[left + 1]) left++;
                    while (left < right && nums[right] == nums[right - 1]) right--;
                    
                    left++;
                    right--;
                } else if (sum < 0) {
                    left++;  // Need a larger sum
                } else {
                    right--; // Need a smaller sum
                }
            }
        }
        
        return ans;
    }
};