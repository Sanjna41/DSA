class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> answer(n);
        int i=0;
        while(i<n){
            if((i+1)%3 ==0 && (i+1)%5 != 0){
                 
                    answer[i] = "Fizz";
                
            }
            else if((i+1)%5 ==0 && (i+1)%3 !=0){
                  answer[i] = "Buzz";
            }
            else if((i+1)%5 ==0 && (i+1)%3 ==0){
                answer[i] = "FizzBuzz";
            }
            else{
                int x = i+1;
               answer[i] = to_string(x);
            }
            i++;
        }
        return answer;
    }
};