
class Solution {
  public:
    vector<int> missingRange(vector<int>& arr, int low, int high) {

        unordered_set<int> st;
        vector<int> ans;

        for(int i = 0; i < arr.size(); i++) {
            st.insert(arr[i]);
        }

        for(int i = low; i <= high; i++) {
            if(st.find(i) == st.end()) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/missing-element-in-range/1 | 2027-01-01T14:37:53.982Z | ec6e755e-bad5-4380-b3f1-bf6d4907bd41
