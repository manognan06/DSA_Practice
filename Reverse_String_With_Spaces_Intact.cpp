/*
Reverse a string with spaces intact

Given a string s, reverse the string without altering the positions of the spaces.

Examples :

Input: s = "Help others"
Output: "sreh topleH"
Explanation: The space remains at the same position (index 4), while all the non-space characters are reversed

*/

class Solution {
  public:
    string reverses(string &s) {
        
        int n = s.length();
        
        int p1 = 0,  p2 = n-1;
        
        while(p1 < p2){
            
            if(s[p1] == ' '){
                p1++;
               
            }
            else if(s[p2] == ' '){
                  p2--;
               
            }
            else{
                int temp = s[p1];
                s[p1] = s[p2];
                s[p2] = temp;
                p1++;
                p2--;
            }
        }
        
     return s;   
    }
        
};