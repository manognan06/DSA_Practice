class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
        int n = arr.size();
        
        int res = -1;
        
        unordered_map<int,int>mp;
        
        for(auto i : arr){
            mp[i]++;
        }
        
        for(auto i : mp)
        {
            if(i.second > (n/2)){
                res = i.first;
            }
        }
        
        return res;
        
    }
}; 