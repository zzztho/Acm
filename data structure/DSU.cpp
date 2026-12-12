#include<bits/stdc++.h>
using namespace std;
struct DSU{
    vector<int> p,size;
    void init(int n){
        p.resize(n+1),size.resize(n+1,1);
        for(int i=1;i<=n;i++) p[i]=i;
    }
    int find(int x){
        return p[x]==x?x:p[x]=find(p[x]);
    }
    bool unite(int x,int y){
        x=find(x),y=find(y);
        if(x==y) return false;
        if(size[x]<size[y]) swap(x,y);
        p[y]=x;
        size[x]+=size[y];
        return true;
    }
};
