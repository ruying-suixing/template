//P3371
#include<bits/stdc++.h>
using namespace std;
const int N=10005,M=500005;
int n,m,s,head[N],cnt,dis[N],vis[N];
struct edge{
    int w,to,nxt;
}e[M];
void add(int u,int v,int w){
    e[++cnt].w=w;
    e[cnt].to=v;
    e[cnt].nxt=head[u];
    head[u]=cnt;
}
void dij(int s){
    for(int i=0;i<N;++i)dis[i]=0x3f3f3f3f;
    dis[s]=0;
    for(int i=1;i<=n;++i){
        int u=-1;
        for(int j=1;j<=n;++j){
            if(!vis[j]&&(u==-1||dis[j]<dis[u])){
                u=j;
            }
        }
        if(u==-1)break;
        vis[u]=1;
        for(int j=head[u];~j;j=e[j].nxt){
            int v=e[j].to;
            if(dis[u]+e[j].w<dis[v]){
                dis[v]=dis[u]+e[j].w;
            }
        }
    }
}
int main(){
    cin>>n>>m>>s;
    memset(head,-1,sizeof head);
    for(int i=1;i<=m;++i){
        int u,v,w;
        cin>>u>>v>>w;
        add(u,v,w);
    }
    dij(s);
    for(int i=1;i<=n;++i){
        if(dis[i]==0x3f3f3f3f)cout<<2147483647<<' ';
        else cout<<dis[i]<<" ";
    }
    return 0;
}