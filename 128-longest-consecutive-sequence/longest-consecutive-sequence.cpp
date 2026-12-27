class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // sort(nums.begin(), nums.end());
        // int max=1, count=1;
        // for(int i=1; i<nums.size(); i++){
        //     if(nums[i]!=nums[i-1]){
        //         if(nums[i]!=(nums[i-1]+1)){
        //             count=1;
        //         }else{
        //             count++;
        //             if(count>max){
        //                 max=count;
        //             }
        //         }
        //     }
        // }
        // return max;

        unordered_set<int> st;
        int count=1, max=1;
        if(nums.size()==0 || nums.size()==1){
            return nums.size();
        }else{
            for(int i=0; i<nums.size(); i++){
                st.insert(nums[i]);
            }
            for(auto it:st){
                if((st.find(it-1))==st.end()){
                    int x=it;
                    while(st.find(x+1)!=st.end()){
                        count++;
                        x++;
                    }
                    if(count>max){
                        max=count;
                    }
                    count=1;
                }
            }
        }
        return max;
    }
};