class Solution {
public:
    int minRemove(vector<int>& a, vector<int>& b) {
        unordered_map<int, int> mp1;
        unordered_map<int, int> mp2;
        int count = 0;

        for(int i = 0; i < a.size(); i++) {
            mp1[a[i]]++;
        }

        for(int i = 0; i < b.size(); i++) {
            mp2[b[i]]++;
        }

        for(int i = 0; i < a.size(); i++) {
            if(mp2.find(a[i]) != mp2.end()) {
                count += min(mp1[a[i]], mp2[a[i]]);
                mp2.erase(a[i]);
            }
        }

        return count;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/remove-minimum-number-of-elements4032/1 | 2026-12-29T14:51:15.768Z | b1080cb4-995d-4134-9c70-f64a1899c8a7
