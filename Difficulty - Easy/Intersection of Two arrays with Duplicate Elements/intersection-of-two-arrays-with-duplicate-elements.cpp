class Solution {
  public:
    vector<int> intersect(vector<int>& a, vector<int>& b) {
        // code here
        unordered_set<int> s1(a.begin(), a.end());
        vector<int> ans;
        
        for(int i = 0; i<b.size(); i++){
            if(s1.find(b[i]) != s1.end()){
                ans.push_back(b[i]);
                s1.erase(b[i]);
            }
        }
        return ans;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/intersection-of-two-arrays-with-duplicate-elements/1 | 2026-12-26T09:07:47.249Z | 81f897cc-a0e3-4f26-9f83-3ba3aab4dd11
