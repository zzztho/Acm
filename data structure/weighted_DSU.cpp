#include<bits/stdc++.h>
using namespace std;
struct DSU{
    vector<int> p,sz,w;
    void init(int n){
        p.resize(n+1),sz.resize(n+1,1),w.assign(n+1,0);
        for(int i=1;i<=n;i++) p[i]=i;
    }
    int find(int x){
        if(p[x]==x) return x;
        int f=p[x];
        p[x]=find(f);
        w[x]+=w[f];
        return p[x];
    }
    bool unite(int x,int y,int d){
        int fx=find(x),fy=find(y);
        if(fx==fy) return false;
        int wy=w[x]+d-w[y];
        if(sz[fx]<sz[fy]) swap(fx,fy),wy=-wy;
        p[fy]=fx,w[fy]=wy,sz[fx]+=sz[fy];
        return true;
    }
    bool diff(int x,int y,int &res){
        if(find(x)!=find(y)) return false;
        res=w[y]-w[x];
        return true;
    }
};
