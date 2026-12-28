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
// PracticePush | https://www.geeksforgeeks.org/problems/minimum-subsets-with-distinct-elements/1 | 2026-12-28T16:22:36.998Z | ed9b6266-f718-4a93-95e0-30ffcd196ec1
