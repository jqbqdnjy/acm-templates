/*
https://www.luogu.com.cn/problem/P3374 单点修改、区间查询
https://www.luogu.com.cn/problem/P3368 单点查询、区间修改
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define dbg(x) cout << #x << " : " << x << endl;
#define arr(a, idx) cout << #a "[" << idx << "] : " << a[idx] << endl;

template <typename T>
struct BIT
{
    int n;
    vector<T> a;
    BIT(int n) : n(n), a(n + 5) {};
    int lowbit(int x)
    {
        return x & -x;
    }
    T pre(int i) // 前缀和
    {
        T res = 0;
        while (i > 0)
        {
            res += a[i];
            i -= lowbit(i);
        }
        return res;
    }
    T sum(int l, int r) // 区间和
    {
        return pre(r) - pre(l - 1);
    }
    void add(int i, T x) // 单点加
    {
        while (i <= n)
        {
            a[i] += x;
            i += lowbit(i);
        }
    }
    int kth(int k) // 求数组中第k大
    {
        int sum = 0, pos = 0;
        for (int i = log2(n); i >= 0; i--)
        {
            pos += (1LL << i);
            if (pos > n || sum + a[pos] >= k)
            {
                pos -= (1LL << i);
            }
            else
            {
                sum += a[pos];
            }
        }
        return pos + 1;
    }
};
void jqbqdnjy()
{
    int n, q;
    cin >> n >> q;
    BIT<int> b(n);
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        b.add(i, x);
    }
    while (q--)
    {
        int op;
        cin >> op;
        if (op == 1)
        {
            int x, k;
            cin >> x >> k;
            b.add(x, k);
        }
        else
        {
            int l, r;
            cin >> l >> r;
            cout << b.sum(l, r) << endl;
        }
    }
}
signed main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        jqbqdnjy();
    }

    return 0;
}