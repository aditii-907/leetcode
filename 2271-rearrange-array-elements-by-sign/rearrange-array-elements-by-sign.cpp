class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // int i=0, j=i+1;
        // while(i<nums.size() && j<nums.size()){
        //     if(i%2==0){
        //         if(nums[i]<0){
        //             if(nums[j]>0){
        //                 int temp=nums[j];
        //                 nums[j]=nums[i+1];
        //                 nums[i+1]=temp;
        //                 int temp2=nums[i];
        //                 nums[i]=nums[i+1];
        //                 nums[i+1]=temp2;
        //                 i++;
        //                 j=i+1;
        //             }else{
        //                 j++;
        //             }
        //         }else{
        //             i++;
        //             j++;
        //         }
        //     }else{
        //         if(nums[i]>0){
        //             if(nums[j]<0){
        //                 int temp=nums[j];
        //                 nums[j]=nums[i+1];
        //                 nums[i+1]=temp;
        //                 int temp2=nums[i];
        //                 nums[i]=nums[i+1];
        //                 nums[i+1]=temp2;
        //                 i++;
        //                 j=i+1;
        //             }else{
        //                 j++;
        //             }
        //         }else{
        //             i++;
        //             j++;
        //         }
        //     }
        // }
        // return nums;

        // int n = nums.size();
        // vector<int> ans(n);
        
        // int posIndex = 0; // Even indices: 0, 2, 4, ...
        // int negIndex = 1; // Odd indices: 1, 3, 5, ...
        
        // for (int num : nums) {
        //     if (num > 0) {
        //         ans[posIndex] = num;
        //         posIndex += 2;
        //     } else {
        //         ans[negIndex] = num;
        //         negIndex += 2;
        //     }
        // }
        
        // return ans;

        // int i=0, j=i+1;
        // while(i<nums.size() && j<nums.size()){
        //     if(i%2==0){
        //         if(nums[i]>0){
        //             i++;
        //             j=i+1;
        //         }else{
        //             if(nums[j]<0){
        //                 j++;
        //             }else{
        //                 int temp=nums[j];
        //                 nums.erase(nums.begin()+j);
        //                 nums.insert(nums.begin()+i, temp);
        //                 i++;
        //                 j=i+1;
        //             }
        //         }
        //     }else{
        //         if(nums[i]<0){
        //             i++;
        //             j=i+1;
        //         }else{
        //             if(nums[j]>0){
        //                 j++;
        //             }else{
        //                 int temp=nums[j];
        //                 nums.erase(nums.begin()+j);
        //                 nums.insert(nums.begin()+i, temp);
        //                 i++;
        //                 j=i+1;;
        //             }
        //         }
        //     }
        // }
        // return nums;

        vector<int> positive;
        vector<int> negative;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]>0){
                positive.push_back(nums[i]);
            }else{
                negative.push_back(nums[i]);
            }
        }
        int i=0, j=0, k=0;
        while(i<nums.size()){
            if(i%2==0){
                nums[i]=positive[j];
                i++;
                j++;
            }else{
                nums[i]=negative[k];
                i++;
                k++;
            }
        }
        return nums;
    }
};