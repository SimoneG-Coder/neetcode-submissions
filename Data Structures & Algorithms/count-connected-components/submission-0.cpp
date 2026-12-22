class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> par(n);
        vector<int> rank(n, 0);

        for(int i=0; i<n; i++){
            par[i] = i;
        }

        int connected = n;
        for(auto& edge: edges){
            if(find(edge[0], par, rank) != find(edge[1], par, rank)){
                unionFind(edge[0], edge[1], par, rank);
                connected--;
            }    
        }
        return connected;
    }

    void unionFind(int a, int b, vector<int>& par, vector<int>& rank){
        int parA = find(a, par, rank);
        int parB = find(b, par, rank);

        if(rank[parA]==rank[parB]){
            rank[parA]++;
            par[parB] = parA;
        }

        else if(rank[parA]>rank[parB]){
            par[parB] = parA;
        }

        else{
            par[parA] = parB;
        }
    }

    int find(int a, vector<int>& par, vector<int>& rank){
        if(par[a] == a) return a;
        return find(par[a], par, rank);
    }
};
