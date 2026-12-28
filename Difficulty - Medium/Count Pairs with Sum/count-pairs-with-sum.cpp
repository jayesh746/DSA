
class Solution {
  public:
    int countPairs(vector<int>& arr, int target) {

        unordered_map<int, int> mp;
        int count = 0;

        for(int i = 0; i < arr.size(); i++) {

            int rem = target - arr[i];

            if(mp.find(rem) != mp.end()) {
                count += mp[rem];
            }

            mp[arr[i]]++;
        }

        return count;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/count-pairs-with-given-sum--150253/1 | 2026-12-28T16:23:01.976Z | e728e823-4650-419f-8115-f733f98d9cfc
