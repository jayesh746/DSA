class Solution {
  public:
    void reverseArray(vector<int> &arr) {
        // code here
   int st = 0;
   int end = arr.size() - 1;
   
   while(end>= st){
       swap(arr[st], arr[end]);
       st++;
       end--;
   }
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/reverse-an-array/1 | 2027-01-02T14:50:48.005Z | 496a0c59-a285-46f6-b2d4-65586d89b8d7
