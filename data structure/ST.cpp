#include<bits/stdc++.h>
using namespace std;
void solve(){
	vector<vector<int>> f(n+1,vector<int> (__lg(n)+1));
	for(int i=1;i<=n;i++) cin>>f[i][0];
	for(int j=1;j<=__lg(n);j++)
	    for(int i=1;i<=n-(1<<j)+1;i++)
	        f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	auto ma=[&](int x,int y){
		int d=__lg(y-x+1);
		return max(f[x][d],f[y-(1<<d)+1][d]);
	};
}
