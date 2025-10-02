#include <bits/stdc++.h>
using namespace std;
#define int long long

vector<vector<int>> adj;
vector<bool> vst;
vector<int> path;
vector<vector<int>> allPaths;
vector<int> cycle;
vector<vector<int>> allCycles;
int n, m;
void dfsHamiltonPath(int u, int cnt) {
    if(cnt == n) {
        allPaths.push_back(path);
        return;
    }
    for(int v = 1; v <= n; ++v) {
        if(!vst[v] && adj[u][v]) {
            vst[v] = true;
            path.push_back(v);
            dfsHamiltonPath(v, cnt + 1);
            path.pop_back();
            vst[v] = false;
        }
    }
}


void dfsHamiltonCycle(int s, int u, int cnt) {
    if(cnt == n && adj[u][s]) {
        cycle.push_back(s);
        allCycles.push_back(cycle);
        cycle.pop_back();
        return;
    }
    for(int v = 1; v <= n; ++v) {
        if(!vst[v] && adj[u][v]) {
            vst[v] = true;
            cycle.push_back(v);
            dfsHamiltonCycle(s, v, cnt + 1);
            cycle.pop_back();
            vst[v] = false;
        }
    }
}

signed main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("path.inp", "r", stdin);
    freopen("path.out", "w", stdout);
    cin >> n >> m;
    adj.assign(n + 1, vector<int>(n + 1, 0));
    for(int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u][v] = adj[v][u] = 1;
    }

    
    for(int start = 1; start <= n; ++start) {
        vst.assign(n + 1, false);
        path.clear();
        vst[start] = true;
        path.push_back(start);
        dfsHamiltonPath(start, 1);
    }
    if(allPaths.size()){
        cout << "Yes\n";
        cout<< allPaths.size() << "\n";
        for(auto &p : allPaths) {
            for(int i = 0; i<n;++i){
              cout << p[i];
              if(i < n-1) cout << " ->";

            } 
            cout << "\n";
        }
    } 
    else cout << "No\n";
    


    return 0;
}