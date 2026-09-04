//P4779
#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
const int N=100005,M=200005;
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
priority_queue<pii,vector<pii>,greater<pii> >pq;
void dij(int s){
    for(int i=0;i<N;++i)dis[i]=0x3f3f3f3f;
    dis[s]=0;
    pq.push(make_pair(0,s));
    while(!pq.empty()){
        pii t=pq.top();
        pq.pop();
        int d=t.first,u=t.second;
        if(vis[u])continue;
        vis[u]=1;
        for(int i=head[u];~i;i=e[i].nxt){
            int v=e[i].to,w=e[i].w;
            if(dis[u]+w<dis[v]){
                dis[v]=dis[u]+w;
                pq.push(make_pair(dis[v],v));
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