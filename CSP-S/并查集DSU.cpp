#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,fa[N],m;
struct DSU{
    void init(int n){
        for(int i=1;i<=n;++i){
            fa[i]=i;
        }
    }
    int find(int x){
        if(fa[x]==x)return x;
        return fa[x]=find(fa[x]);
    }
    void unite(int x,int y){
        int rx=find(x),ry=find(y);
        if(rx==ry)return;
        fa[ry]=rx;
    }
}f1;
int main(){
    cin>>n>>m;
    f1.init(n+1);
    while(m--){
        int op,x,y;
        cin>>op;
        if(op==1){
            cin>>x>>y;
            f1.unite(x,y);
        }else{
            cin>>x>>y;
            if(f1.find(x)==f1.find(y))cout<<"Y\n";
            else cout<<"N\n";
        }
    }
    return 0;
}