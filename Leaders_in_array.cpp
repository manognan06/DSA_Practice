//   Leaders in an array

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    
    vector<int>ar;
    
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        ar.push_back(k);
    }
    
    // Using Suffix Maximum - O(n) Time and O(1) Space
    
    int mx = ar[n-1];   //traversing from back i.e.; right to left.
    
    vector<int>res;
    res.push_back(mx);  // The last element of the array is always a leader of the array.
    
    for(int i=n-2;i>=0;i++){
        if(ar[i] > mx){
            mx = ar[i];     //If max value updates add it it res array.
            res.push_back(ar[i]);
        }
    }
    
    // Reverse to maintain the original order.
    
    reverse(res.begin(),res.end());
    
    // Printing the Leaders of the array
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
    
    for(int i=0;i<n;i++){
        cout<<ar[i]<<" ";
    }
    
    

    return 0;
}