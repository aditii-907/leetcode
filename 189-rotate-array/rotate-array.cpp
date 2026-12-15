class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k=k%(nums.size());
        vector<int> arr(nums.size());
        int j=nums.size()-1;
        for(int i=k-1; i>=0; i--){
            arr[i]=nums[j];
            j--;
        }
        int l=0;
        for(int i=k; i<nums.size(); i++){
            arr[i]=nums[l];
            l++;
        }
        for(int i=0; i<nums.size(); i++){
            nums[i]=arr[i];
        }
    }
};