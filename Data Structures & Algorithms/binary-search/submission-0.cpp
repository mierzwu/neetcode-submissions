class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left=0;
        int right=nums.size();
        int mid = (left+right)/2;
        while(left<right){
            mid = (right+left)/2;
            if(nums[mid]>=target){
                right = mid;
            }
            else{
                left = mid+1;
            }
        }
        if(left< nums.size() && nums[left]==target) return left;
        else return -1;
    }
};
