class Solution {
public:
    void sortColors(vector<int>& nums) {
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

        int i=0,j=0,k=0;
        for(int x=0; x<nums.size(); x++){
            if(nums[x]==0){
                i++;
            }else if(nums[x]==1){
                j++;
            }else{
                k++;
            }
        }
        for(int x=0; x<i; x++){
            nums[x]=0;
        }
        for(int x=i; x<(i+j); x++){
            nums[x]=1;
        }
        for(int x=(i+j); x<(i+j+k); x++){
            nums[x]=2;
        }
        for(int x=0; x<nums.size(); x++){
            cout<<nums[x]<<" ";
        }
    }
};