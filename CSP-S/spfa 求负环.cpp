//P3385
#include<bits/stdc++.h>
using namespace std;
const int N=2e3+5,M=3e3+5;
int T,n,m,head[N],cnt,dis[N],inq[N],quecnt[N];
struct edge{
    int w,to,nxt;
}e[2*M];
void add(int u,int v,int w){
    e[++cnt].w=w;
    e[cnt].to=v;
    e[cnt].nxt=head[u];
    head[u]=cnt;
}
queue<int>q;
bool spfa(){
    for(int i=0;i<N;++i)dis[i]=0x3f3f3f3f;
    dis[1]=0;
    q.push(1);
    inq[1]=1;
    quecnt[1]++;
    while(!q.empty()){
        int u=q.front();
        q.pop();
        inq[u]=0;
        if(dis[u]==0x3f3f3f3f)continue;
        for(int i=head[u];~i;i=e[i].nxt){
            int v=e[i].to,w=e[i].w;
            if(dis[u]+w<dis[v]){
                dis[v]=dis[u]+w;
                if(inq[v]==0){
                    q.push(v);
                    quecnt[v]++;
                    if(quecnt[v]>=n)return true;
                    inq[v]=1;
                }
            }
        }
    }
    return false;
}
int main(){
    cin>>T;
    while(T--){
        cin>>n>>m;
        cnt=0;
        memset(head,-1,sizeof head);
        memset(inq,0,sizeof inq);
        memset(quecnt,0,sizeof quecnt);
        while(!q.empty())q.pop();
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
        cout<<(spfa()?"YES":"NO")<<'\n';
    }
    return 0;
}