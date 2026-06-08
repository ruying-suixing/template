#include<bits/stdc++.h>
using namespace std;
string s;
int dp[1005][1005]; 
int main(){
	cin>>s;
	for(int len=2;len<=s.size();len++){
		for(int l=0;l+len-1<s.size();l++){
			int r=l+len-1;
			if(s[l]==s[r]){
				dp[l][r]=dp[l+1][r-1];
			}else{
				dp[l][r]=min(dp[l+1][r],dp[l][r-1])+1;
			}
		}
	}
	cout<<dp[0][s.size()-1];
	return 0;
}