#include <bits/stdc++.h>
using namespace std;

int main()
{ 
    int t;
    cin>>t;
    while(t--){
    int n;
    cin>>n;
    int ar[n];
    for(int i=0;i<n;i++){
        cin>>ar[i];
    }
    
    int c = 0;
    int cnt1 = 0 ,cnt0 = 0;
    
    for(int i=0;i<n;i++){
        if(ar[i] == -1){
            cnt1++;
        }else if(ar[i] == 0){
            cnt0++;
        }
    }
    int mincnt = 0;
    if(cnt1%2 != 0 && cnt0%2 != 0)
    {
        mincnt = (cnt0) + 2;
    }else if(cnt1%2 != 0 && cnt0%2 == 0)
    {
        mincnt = (cnt0) + 2;
    }else if(cnt1%2 == 0 && cnt0%2 != 0)
    {
        mincnt = cnt0;
    }else{
        mincnt = cnt0;
    }
    
    cout<<mincnt<<endl;
    
    }

    
    return 0;
}
