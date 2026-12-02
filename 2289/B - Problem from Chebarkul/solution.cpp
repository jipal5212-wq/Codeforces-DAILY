#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n,k;
        cin>>n>>k;
      vector<int>a(n+1),pref(n+1,0);
        for(int i=1;i<=n;i++){
            cin>>a[i];
          
  pref[i]=pref[i-1]+(i>1&&a[i]!=a[i-1]);
        }
        int ans=0;
        for(int i=1;i<=k;i++){
            if(pref[n-k+i]-pref[i]==0) ans++;
 }
        cout<<ans<<'
';
    }
    return 0;
}