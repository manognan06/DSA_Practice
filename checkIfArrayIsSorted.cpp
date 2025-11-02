class Solution {
  public:
    bool isSorted(vector<int>& arr) {
        // code here
        for(int i=0;i<arr.size();i++){
            for(int j=i+1;j<arr.size();j++){
                if(arr[j] < arr[i]){
                    return false;
                }
            }
        }
        return true;
    }
};