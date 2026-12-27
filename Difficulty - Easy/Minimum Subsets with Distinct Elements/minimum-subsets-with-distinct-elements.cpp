class Solution {
  public:
    int minSubsets(vector<int> &arr) {
      // code here
      unordered_map<int, int> map;
      int ans = 0;
      for (int i = 0; i < arr.size(); i++) {
        map[arr[i]]++;

        ans = max(ans, map[arr[i]]);
      }
      return ans;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/minimum-subsets-with-distinct-elements/1 | 2026-12-27T15:40:08.844Z | 9fdff053-6d32-43a0-bccf-f53790fef03b
