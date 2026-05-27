public class Solution {
    public IList<bool> KidsWithCandies(int[] candies, int extraCandies) {
        int control = candies.Max() - extraCandies;
        List<bool> ret = candies.Select(x => x >= control).ToList();
        return ret;
    }
}