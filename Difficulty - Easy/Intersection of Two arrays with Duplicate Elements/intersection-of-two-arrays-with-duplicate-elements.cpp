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