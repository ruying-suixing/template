struct trie{
	int nex[100005][26],cnt;
	bool exist[100005];
	void insert(char *s,int l){
		int p=0;
		for(int i=0;i<l;++i){
			int c=s[i]-'a';
			if(!nex[p][c])nex[p][c]=++cnt;
			p=nex[p][c];
		}
		exist[p]=true;
	}
	bool find(char *s,int l){
		int p=0;
		for(int i=0;i<l;++i){
			int c=s[i]-'a';
			if(!nex[p][c])return 0;
			p=nex[p][c];
		}
		return exist[p];
	}
};