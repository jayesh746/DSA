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
// PracticePush | https://www.geeksforgeeks.org/problems/minimum-subsets-with-distinct-elements/1 | 2026-12-28T16:22:01.702Z | 9451b11b-788a-43a1-8d34-367a00402ab0
