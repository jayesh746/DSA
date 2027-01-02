class Solution {
  public:
    int nthFibonacci(int n) {
        // code here
        if(n == 0){
            return 0;
        }
        
        int pre = 0;
        int cur = 1;
        
        for(int i = 2; i<=n; i++){
            int next = pre + cur;
            pre = cur;
            cur = next;
        }
        return cur;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/nth-fibonacci-number1335/1 | 2027-01-02T14:48:45.686Z | c36f81d1-234a-4d66-8d5d-92a00bcf08d0
