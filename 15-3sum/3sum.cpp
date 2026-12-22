class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // vector<vector<int>> ans;
        // sort(nums.begin(), nums.end());
        // for(int i=0; i<nums.size(); i++){
        //     if(i==0 || nums[i]!=nums[i-1]){
        //         for(int j=i+1; j<nums.size(); j++){
        //             for(int k=j+1; k<nums.size(); k++){
        //                 if((nums[i]+nums[j]+nums[k])==0){
        //                     if(ans.empty() || vector<int>{nums[i],nums[j],nums[k]}!=ans.back()){
        //                         ans.push_back({nums[i],nums[j],nums[k]});
        //                     }
        //                 }
        //             }
        //         }
        //     }    
        // }
        // return ans;

        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0; i<nums.size(); i++){
            if(i==0 || nums[i]!=nums[i-1]){
                int j=i+1,k=nums.size()-1,target=0-nums[i];
                while(j<k){
                    if((nums[j]+nums[k])<target){
                        j++;
                    }else if((nums[j]+nums[k])>target){
                        k--;
                    }else{
                        if(ans.empty() || ans.back()!=vector<int>{nums[i],nums[j],nums[k]}){
                            ans.push_back({nums[i], nums[j], nums[k]});
                        }
                        j++;
                        k--;
                    }
                }
            }
        } 
        return ans;
    }
};