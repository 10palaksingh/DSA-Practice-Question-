class TreeAncestor {
private:
    int n;
    int LOG;
    vector<vector<int>> up;
    
    void build(vector<int>& parent){
        
        // fill the 0th column
        for(int node=0; node<n; node++){
            up[node][0] = parent[node];
        }

        // fill other colums
        for(int j = 1; j < LOG; j++){
            for(int node = 1; node <= n; node++){
                if(up[node][j-1] != -1){
                    up[node][j] = up[up[node][j-1]][j-1];
                }
            }
        }
    }

public:
    
    TreeAncestor(int n, vector<int>& parent) {
        
        this->n = n;
        LOG = ceil(log2(n)) + 1;
        up.assign(n+1, vector<int>(LOG, -1));
   
        build(parent);
    }
    
    int getKthAncestor(int node, int k) {
        
        
        for(int j = 0; j < LOG; j++){
            if(k & (1 << j)){
                node = up[node][j];
                if(node == -1){
                    return -1;
                }
            }
        }

        return node;
    }
};
/**
 * Your TreeAncestor object will be instantiated and called as such:
 * TreeAncestor* obj = new TreeAncestor(n, parent);
 * int param_1 = obj->getKthAncestor(node,k);
 */