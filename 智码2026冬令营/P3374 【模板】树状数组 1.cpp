#include<bits/stdc++.h>
using namespace std;
int n,m,a[500005],segtr[500005*4];
void build(int rt,int l,int r){
	if(l==r){
		segtr[rt]=a[l];
		return;
	}
	int mid=l+r>>1;
	build(rt<<1,l,mid);
	build(rt<<1|1,mid+1,r);
	segtr[rt]=segtr[rt<<1]+segtr[rt<<1|1];
}
void add(int rt,int l,int r,int x,int k){
	if(l==x&&r==x){
		segtr[rt]+=k;
		return;
	}
	int mid=l+r>>1;
	if(l<=x&&x<=mid)add(rt<<1,l,mid,x,k);
	else if(mid<x&&x<=r)add(rt<<1|1,mid+1,r,x,k);
	segtr[rt]=segtr[rt<<1]+segtr[rt<<1|1];
}
int calc(int rt,int l,int r,int x,int y){
	if(l==x&&r==y)return segtr[rt];
	int mid=l+r>>1;
	if(y<=mid)return calc(rt<<1,l,mid,x,y);
	else if(x>mid)return calc(rt<<1|1,mid+1,r,x,y);
	else return calc(rt<<1,l,mid,x,mid)+calc(rt<<1|1,mid+1,r,mid+1,y);
}
int main(){
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	build(1,1,n);
	for(int i=1;i<=m;++i){
		int op;
		cin>>op;
		if(op==1){
			int x,k;
			cin>>x>>k;
			add(1,1,n,x,k);
		}else{
			int x,y;
			cin>>x>>y;
			cout<<calc(1,1,n,x,y)<<endl;
		}
	}
	return 0;
}
