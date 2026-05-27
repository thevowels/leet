public class Solution {
    public int[] SmallerNumbersThanCurrent(int[] nums) {
        int[] result = new int[nums.Length];

        for(int i = 0 ; i < nums.Length; i++)
        {
            result[i] = nums.Count(x => x < nums[i]);
        }
        return result;
    }
}