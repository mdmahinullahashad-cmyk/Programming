#include <stdio.h>
#include <stdlib.h>
#define MAXN 500005
#define MOD 998244353LL
int head[MAXN], to[2 * MAXN], nxt[2 * MAXN];
int edgeCnt;
long long a[MAXN], sub[MAXN];
long long tag[MAXN], diff[MAXN];
int parent[MAXN], sz[MAXN];
int par[MAXN], order[MAXN];
int p[MAXN], pos[MAXN];
int active[MAXN];
int vertices[MAXN];
void addEdge(int u, int v){
    to[++edgeCnt] = v;
    nxt[edgeCnt] = head[u];
    head[u] = edgeCnt;
}
int compare(const void *x, const void *y){
    int u = *(int *)x;
    int v = *(int *)y;
    return (pos[u] > pos[v]) - (pos[u] < pos[v]);
}
int find(int x){
    if (parent[x] == x)
        return x;
    int old = parent[x];
    parent[x] = find(old);
    diff[x] = (diff[x] + diff[old]) % MOD;
    return parent[x];
}
void add(int x, long long val){
    int r = find(x);
    tag[r] = (tag[r] + val) % MOD;
}
void unite(int x, int y){
    x = find(x);
    y = find(y);
    if (x == y)
        return;
    if (sz[x] < sz[y]){
        int temp = x;
        x = y;
        y = temp;
    }
    parent[y] = x;
    diff[y] = (tag[y] - tag[x] + MOD) % MOD;
    sz[x] += sz[y];
}
long long getValue(int x){
    int r = find(x);
    return (tag[r] + diff[x]) % MOD;
}
void solve(){
    int n;
    scanf("%d", &n);
    edgeCnt = 0;
    for (int i = 1; i <= n; i++){
        head[i] = 0;
        active[i] = 0;
        tag[i] = 0;
        diff[i] = 0;
        sz[i] = 1;
        parent[i] = i;
        par[i] = 0;
    }
    for (int i = 1; i < n; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        addEdge(u, v);
        addEdge(v, u);
    }
    long long total = 0;
    for (int i = 1; i <= n; i++){
        scanf("%lld", &a[i]);
        total = (total + a[i]) % MOD;
        sub[i] = a[i];
    }
    for (int i = 1; i <= n; i++){
        scanf("%d", &p[i]);
        pos[p[i]] = i;
        vertices[i - 1] = p[i];
    }
    // Root tree at 1
    int cnt = 1;
    order[0] = 1;
    par[1] = -1;
    for (int i = 0; i < cnt; i++){
        int u = order[i];
        for (int e = head[u]; e; e = nxt[e]){
            int v = to[e];
            if (v == par[u])
                continue;
            par[v] = u;
            order[cnt++] = v;
        }
    }
    // Subtree sums
    for (int i = n - 1; i > 0; i--){
        int u = order[i];
        sub[par[u]] =
            (sub[par[u]] + sub[u]) % MOD;
    }
    // Sort by permutation position
    qsort(vertices, n, sizeof(int), compare);
    // DSU processing
    for (int i = 0; i < n; i++){
        int u = vertices[i];
        // Add contribution to active components
        for (int e = head[u]; e; e = nxt[e]){
            int v = to[e];
            if (!active[v])
                continue;
            long long w;
            if (par[u] == v)
                w = sub[u];
            else
                w = (total - sub[v] + MOD) % MOD;
            add(v, w);
        }
        // Activate u
        active[u] = 1;
        // Merge active neighbors
        for (int e = head[u]; e; e = nxt[e]){
            int v = to[e];
            if (active[v])
                unite(u, v);
        }
    }
    // Print answers
    for (int i = 1; i <= n; i++){
        long long ans =
            (total + getValue(i)) % MOD;

        printf("%lld%c", ans, i == n ? '\n' : ' ');
    }
}
int main(){
    int t;
    scanf("%d", &t);
    while (t--){
        solve();
    }
    return 0;
}