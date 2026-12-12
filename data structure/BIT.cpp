#include<bits/stdc++.h>
using namespace std;
struct NODE{
    int siz;
    vector<int> c;
    inline int lowbit(int x){
        return x&-x;
    }
    void add(int x,int k){
        while(x<=siz){
            c[x]+=k,x+=lowbit(x);
        }
    }
    int sum(int x){
        int ans=0;
        while(x) ans+=c[x],x-=lowbit(x);
        return ans;
    }
    void update(int idx,int val){
        while(idx<=siz){
            c[idx]=max(c[idx],val);
            idx+=lowbit(idx);
        }
    }
    int maxn(int x){//前缀最大值,用update更新
        int ans=0;
        while(x) ans=max(c[x],ans),x-=lowbit(x);
        return ans;
    }
    void init(int n){
        siz=n;
        c.resize(siz+1);
    }
    int query(int l,int r){
        if(l>r) return 0;
        return sum(r)-sum(l-1);
    }
    int kth(int k){//先离散化并对排名做树状数组
        int x=0;
        for(int i=__lg(siz);~i;i--){
            int nxt=x+(1ll<<i);
            if(nxt<=siz&&c[nxt]<k){
                k-=c[nxt];
                x=nxt;
            }
        }
        return x+1;
    }
};
