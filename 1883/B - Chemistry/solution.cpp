#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        unordered_map<char,int> freq;
        for(char c:s)
            freq[c]++;
        int odd=0;
        for(auto it:freq){
            if(it.second%2)
                odd++;
        }
        int remain=n-k;
        int requiredOdd=remain%2;
 
        if(k>=odd-requiredOdd)
            cout<<"YES
";
        else
            cout<<"NO
";
    }
}