//P2580
#include<bits/stdc++.h>
using namespace std;
string s1,s2;
int nex[500005][26],cnt,n,m,exist[500005];
void insert(string s,int l) {
	int p=0;
	for(int i=0; i<l; ++i) {
		int c=s[i]-'a';
		if(!nex[p][c])nex[p][c]=++cnt;
		p=nex[p][c];
	}
	exist[p]=1;
}
void find(string s,int l) {
	int p=0,ok=1;
	for(int i=0; i<l; ++i) {
		int c=s[i]-'a';
		if(!nex[p][c]){
			ok=0;
			break;
		}
		p=nex[p][c];
	}
	if(!ok){
		cout<<"WRONG"<<endl;
	}else if(exist[p]==1){
		exist[p]=2;
		cout<<"OK"<<endl;
	}else if(exist[p]==2)cout<<"REPEAT"<<endl;
	else cout<<"WRONG"<<endl;
}
int main() {
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>s1;
		insert(s1,s1.size());
	}
	cin>>m;
	while(m--){
		cin>>s2;
		find(s2,s2.size());
	}
	return 0;
}