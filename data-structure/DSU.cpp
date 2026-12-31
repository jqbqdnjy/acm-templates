#include <bits/stdc++.h>
#define ios ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
#define endl '\n'
#define ll long long
#define int long long
using namespace std;

struct DSU
{
    int cnt;
    vector<int> fa, sz;
    DSU(int n) : fa(n + 5), sz(n + 5), cnt(n)
    {
        for (int i = 1; i <= n; i++)
        {
            fa[i] = i;
            sz[i] = 1;
        }
    }
    int find(int x)
    {
        if (fa[x] != x)
        {
            fa[x] = find(fa[x]);
        }
        return fa[x];
    }
    bool same(int u, int v)
    {
        return find(u) == find(v);
    }
    void merge(int u, int v)
    {
        u = find(u), v = find(v);
        if (u == v)
        {
            return;
        }
        cnt--;
        if (sz[u] > sz[v])
        {
            sz[u] += sz[v];
            fa[v] = u;
        }
        else
        {
            sz[v] += sz[u];
            fa[u] = v;
        }
    }
};
void jqbqdnjy()
{
    int n, q;
    cin >> n >> q;
    DSU dsu(n);
    while (q--)
    {
        int op, u, v;
        cin >> op >> u >> v;
        if (op == 1)
        {
            dsu.merge(u, v);
        }
        else
        {
            if (dsu.same(u, v))
            {
                cout << "Y\n";
            }
            else
            {
                cout << "N\n";
            }
        }
    }
}
signed main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        jqbqdnjy();
    }

    return 0;
}