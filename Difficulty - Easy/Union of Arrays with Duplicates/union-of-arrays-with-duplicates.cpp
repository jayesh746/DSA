class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
      // code here
      vector<int> ans;

      unordered_set<int> s1;

      for (int i = 0; i < a.size(); i++) {
        if (s1.find(a[i]) == s1.end()) {
          s1.insert(a[i]);
          ans.push_back(a[i]);
        }
      }
      for (int i = 0; i < b.size(); i++) {
        if (s1.find(b[i]) == s1.end()) {
          s1.insert(b[i]);
          ans.push_back(b[i]);
        }
      }

      return ans;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/union-of-two-arrays3538/1 | 2026-12-27T15:11:35.185Z | ce041527-747b-4ca3-b897-64159bda2f96
