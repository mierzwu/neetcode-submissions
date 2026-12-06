class Solution {
    public int[] twoSum(int[] nums, int target) {
        int[] answer = new int[2];
        for(int i = 0; i<nums.length-1; i++){
            int target1 = target - nums[i];
            int j = i+1;
            while(j<nums.length){
                if(nums[j] == target1){
                    answer[0] = i;
                    answer[1] = j;
                    return answer;
                }
                j++;
            }
        }
        return answer;
    }
}
