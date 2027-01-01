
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
// PracticePush | https://www.geeksforgeeks.org/problems/count-pairs-with-given-sum--150253/1 | 2027-01-01T14:38:17.720Z | 776980e0-f814-495d-b4cc-c922e1d4e1e7
