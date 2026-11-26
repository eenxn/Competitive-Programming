#include <bits/stdc++.h>
using namespace std;

int main() {
    // freopen("", "r" ,stdin);
    // freopen("", "w", stdout);
    cin.tie(0); ios::sync_with_stdio(0);

    int n; cin>>n;
    vector<vector<int>> x(n+1, vector<int> (3, 0));
    for(int i=1; i<=n; i++)
    {
        char c; cin>>c;
        //x[i] = x[i-1]
        x[i][0] = x[i-1][0];
        x[i][1] = x[i-1][1];
        x[i][2] = x[i-1][2];

        if(c == 'H') x[i][0]++;
        if(c == 'P') x[i][1]++;
        if(c == 'S') x[i][2]++;
    }

    int mx=-1;
    for(int i=1; i<=n; i++)
    {
        int most_h = x[n][0] - x[i-1][0];
        int most_p = x[n][1] - x[i-1][1];
        int most_s = x[n][2] - x[i-1][2];

        int mh = x[i-1][0];
        int mp = x[i-1][1];
        int ms = x[i-1][2];

        mx = max(mx, max({most_h, most_p, most_s}) + max({mh,mp,ms}));
    }

    cout << mx <<'\n';

    return (0);
}