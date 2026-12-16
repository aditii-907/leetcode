class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // int w=0;
        // for(int r=0; r<nums.size(); r++) {
        //     if(nums[w]!=0) {
        //         w++;
        //     }else if(nums[w]==0 && nums[r]!=0) {
        //         int temp=nums[w];
        //         nums[w]=nums[r];
        //         nums[r]=temp;
        //         w++;
        //     }
        // }
        // return;

        int write=0, read=1;
        while(read<nums.size() && write<nums.size()){
            if(nums[write]!=0){
                write++;
                read++;
            }else{
                if(nums[read]==0){
                    read++;
                }else{
                    int temp=nums[read];
                    nums[read]=nums[write];
                    nums[write]=temp;
                    write++;
                    read++;
                }
            }
        }
    }
};