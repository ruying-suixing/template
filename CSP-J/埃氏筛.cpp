//P3383
#include<bits/stdc++.h>
using namespace std;
int n,q,k,cnt,p[10000005];
bool ip[100000005];
void et(){
    for(int i=2;i<=n;++i)ip[i]=1;
    for(int i=2;i<=n;++i){
        if(ip[i]){
            p[++cnt]=i;
            if((long long)i*i>n)continue;
            for(int j=i*i;j<=n;j+=i){
                ip[j]=0;
            }
        }
    }
}
int main(){
    cin>>n>>q;
    et();
    while(q--){
        cin>>k;
        cout<<p[k]<<endl;
    }
    return 0;
}