//P3385
#include<bits/stdc++.h>
using namespace std;
const int N=2e3+5,M=3e3+5;
int T,n,m,cnt,dis[N];
struct edge{
    int u,v,w;
}e[2*M];
void add(int u,int v,int w){
    e[++cnt]={u,v,w};
}
bool BellmanFord(){
    bool f=0;
    for(int i=1;i<=n;++i){
        bool upd=0;
        for(int j=1;j<=cnt;++j){
            int u=e[j].u,v=e[j].v,w=e[j].w;
            if(dis[u]!=0x3f3f3f3f&&dis[u]+w<dis[v]){
                dis[v]=dis[u]+w;
                upd=1;
            }
        }
        if(!upd)break;
        if(i==n&&upd)f=1;
    }
    return f;
}
int main(){
    cin>>T;
    while(T--){
        cin>>n>>m;
        cnt=0;
        for(int i=1;i<=m;++i){
            int u,v,w;
            cin>>u>>v>>w;
            if(w>=0){
                add(u,v,w);
                add(v,u,w);
            }else{
                add(u,v,w);
            }
        }
        for(int i=0;i<N;++i)dis[i]=0x3f3f3f3f;
        dis[1]=0;
        cout<<(BellmanFord()?"YES":"NO")<<'\n';
    }
    return 0;
}