#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,fa[N],m,ans,cnt;
struct edge{
    int u,v,w;
    bool operator<(const edge &other)const{
        return w<other.w;
    }
};
vector<edge>g;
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
    for(int i=1;i<=m;++i){
        int x,y,z;
        cin>>x>>y>>z;
        g.push_back({x,y,z});
    }
    f1.init(n+1);
    sort(g.begin(),g.end());
    for(const edge &e:g){
        int rx=f1.find(e.u),ry=f1.find(e.v);
        if(rx!=ry){
            fa[rx]=ry;
            ans+=e.w;
            cnt++;
            if(cnt==n-1)break;
        }
    }
    if(cnt!=n-1)cout<<"orz";
    else cout<<ans;
    return 0;
}