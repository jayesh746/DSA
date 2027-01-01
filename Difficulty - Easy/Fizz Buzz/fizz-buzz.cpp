
class Solution {
  public:
    vector<string> fizzBuzz(int n) {
        // code here
        vector<string> a;
        
        for(int i = 1; i<= n; i++){
            if(i%15 == 0){
                a.push_back("FizzBuzz");
            }
            else if (i%3 == 0){
                a.push_back("Fizz");
            }
            else if (i%5 == 0){
                a.push_back("Buzz");
            }
            else{
                a.push_back(to_string(i));
            }
        }
        return a;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/fizz-buzz/1 | 2027-01-01T14:38:47.076Z | 067fa814-3dbf-4267-b8e2-21a59f594f41
