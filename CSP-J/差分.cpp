#include<bits/stdc++.h>
using namespace std;
int n,p,a[5000005],b[5000005],ans=105;
int main(){
    cin>>n>>p;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    for(int i=1;i<=n;++i){
        b[i]=a[i]-a[i-1];
    }
    while(p--){
        int x,y,z;
        cin>>x>>y>>z;
        b[x]+=z;
        b[y+1]-=z;
    }
    for(int i=1;i<=n;++i){
        b[i]+=b[i-1];
    }
    for(int i=1;i<=n;++i){
        ans=min(ans,b[i]);
    }
    cout<<ans;
    return 0;
}