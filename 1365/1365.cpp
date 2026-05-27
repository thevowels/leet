class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        
        int control = *std::max_element(candies.begin(), candies.end()) - extraCandies;
        std::vector<bool> result(candies.size());
        std::transform(candies.begin(), candies.end(), result.begin(), [control](int x) {return x >= control;});
        return result;

    }
};