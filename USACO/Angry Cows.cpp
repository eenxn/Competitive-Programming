#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cerr << #x << " = " << x << '\n'

int n,k;
vector<int> x;

bool rOk (int r)
{
    int step=0, counter=0;
    // debug(r);
    while (counter<k and step<n)
    {
        auto it = upper_bound(x.begin()+step, x.end(), (r*2)+x[step]);
        int idx = it - x.begin();

        step=idx;
        counter++;

        // debug(step);
        // debug(idx);
    }

    if(step<n) return false;
    return true;
}

signed main()
{
    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);

    cin.tie(0); ios::sync_with_stdio(0);
    
    cin>>n>>k;
    x.resize(n);
    for(int i=0; i<n; i++) cin>>x[i];

    sort(x.begin(), x.end());

    int l=0, h=1e9, ans=h;
    
    while(l<=h)
    {
        int mid = (l+h)/2;

        if(rOk(mid))
        {
            ans = mid;
            h = mid-1;
        }

        else
        {
            l = mid+1;
        }
    }

    cout << ans << '\n';

    return (0);
}