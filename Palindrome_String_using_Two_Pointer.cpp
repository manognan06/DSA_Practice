/*
Given a string s, return true if the string is a palindrome. Otherwise, return false.

A string is considered a palindrome if it reads the same forwards and backwards.

Examples :

Input: s = "abba"
Output: true
Explanation: "abba" reads the same forwards and backwards, so it is a palindrome

*/

class Solution {
  public:
    bool isPalindrome(string& s) {
       
        int p1 = 0, p2 = s.length()-1;

        while(p1 < p2){
            if(s[p1] == s[p2]){
                p1++;
                p2--;
            }
            else{
                return false;
            }
        }
    return true;
    }
};