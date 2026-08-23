
/* Given an array arr[] consisting of n integers, find all the array elements which occurs more than floor(n/3) times. Return the resulting array in strictly increasing order. If no such elements exist, return an empty array.

Examples:

Input: arr[] = [2, 2, 3, 1, 3, 2, 1, 1]
Output: [1, 2]
Explanation: The frequency of 1 and 2 is 3, which is more than floor n/3 (8/3 = 2).

*/



class Solution {
  public:
    vector<int> findMajority(vector<int>& arr) {
       
        int n = arr.size();
        int k = floor(n/3);
        
        vector<int> res;
        
        map<int,int> mp;
        
        for(auto i : arr){
            mp[i]++;
        }
        
        for(auto i : mp){
            if(i.second > k){
                res.push_back(i.first);
            }
        }
        
    return res;     
        
    }
};