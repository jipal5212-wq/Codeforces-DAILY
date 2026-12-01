#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>> t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
       
        int z=0;
        bool wahbeta = false;
        for(int i=0; i<(int)s.size();i++){
if (s[i]=='0'){
    z++;
}  if (s[i]==s[i+1]){
    wahbeta =true;
}

        }
        int o= s.size()-z;
        if(s.size()%2 !=0){
            cout<<"no"<<"\n";
        } else
if((z%2==0 && o%2==0 && z != o) || (z%2!=0 && o%2!=0 && z != o)){
cout<<"yes"<<"\n";
}else if(((z%2==0 && o%2==0 && z == o) || (z%2!=0 && o%2!=0 && z == o)) && wahbeta== true ){
    cout<<"yes"<<"\n";
    }else{
        cout<<"no"<<"\n";
    }

    }
    return 0;
}