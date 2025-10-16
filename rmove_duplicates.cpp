#include <bits/stdc++.h>

using namespace std;

int main()
{
    vector<int>v1;
    int n;
    cin>>n;
    cout<<"element of vector"<<endl;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
      v1.  push_back(x);
    }
    sort(v1.begin(),v1.end());
    cout<<"elements after sorting"<<endl;
    for(int c:v1)
    {
        cout<<c<<endl;
    }
    auto it=unique(v1.begin(),v1.end());
    
    
     v1.erase(it,v1.end());
    cout<<"elements after removing duplicates"<<endl;
   for(int c:v1)
   {
       cout<<c<<endl;
   }

    return 0;
}
