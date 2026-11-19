class MyDSU {
    // define your DSU

  public:
    vector<int>rank,parent;
    MyDSU(int n) {
        // code here
        rank.resize(n+1,0);
        parent.resize(n+1,0);//1-based indexing
        for(int i=0;i<=n;i++){
            parent[i]=i;
        }
    }

    int find(int x) {
        // code here
        if(parent[x]==x){
            return x;
        }
        return parent[x]=find(parent[x]);
    }

        
    void unionSet(int x, int y) {
        // code here
        int ul_parentx=find(x);
        int ul_parenty=find(y);
        if(ul_parentx==ul_parenty)return;
        parent[ul_parentx] = ul_parenty;

    }
};
