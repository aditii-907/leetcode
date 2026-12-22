class Solution {
public:
    void sortColors(vector<int>& nums) {
        // BUBBLE SORT
        // for(int i=0; i<nums.size(); i++){
        //     for(int j=i+1; j<nums.size(); j++){
        //         if(nums[j]<nums[i]){
        //             int temp=nums[j];
        //             nums[j]=nums[i];
        //             nums[i]=temp;
        //         }
        //     }
        // }
        // for(int i=0; i<nums.size(); i++){
        //     cout<<nums[i]<<" ";
        // }

        // DUTCH FLAG ALGO(THREE POINTER APPROACH)
        int low=0,mid=0,high=nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                int temp=nums[low];
                nums[low]=nums[mid];
                nums[mid]=temp;
                low++;
                mid++;
            }else if(nums[mid]==1){
                mid++;
            }else{
                int temp=nums[mid];
                nums[mid]=nums[high];
                nums[high]=temp;
                high--;
            }
        }
    }
};