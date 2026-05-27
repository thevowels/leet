    class Solution {
    public:
        vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
            std::vector<int> result(nums.size());

            for(int i = 0; i < nums.size(); i++)
            {
                int curr = nums[i];

                result[i] = std::count_if(nums.begin(), nums.end(), [curr](int x) {return x < curr;});
            }
            return result;
        }
    };