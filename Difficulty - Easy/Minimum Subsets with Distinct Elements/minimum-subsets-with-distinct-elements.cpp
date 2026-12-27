class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        unordered_map<int, int> mp;
        int ans = 0;
        for(int i = 0; i<arr.size(); i++){
            mp[arr[i]]++;
            
            ans = max(ans, mp[arr[i]]);
        }
        return ans;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/minimum-subsets-with-distinct-elements/1 | 2026-12-27T15:22:30.306Z | afbbf8d7-b098-428e-a114-ff1caafb08c1
