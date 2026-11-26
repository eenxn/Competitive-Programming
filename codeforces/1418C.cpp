#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(0); ios::sync_with_stdio(0);

    int q; cin>>q;

    while(q--)
    {
        int n; cin>>n;
        vector<int> boss(n);

        for(int i=0; i<n; i++)
        {
            cin>>boss[i];
        }
        int skip = boss[0], cst=0;
        for(int i=1; i<n; i++)
        {
            if(boss[i]==1) {cst++;}
            else {cst=0;}

            if(cst==3) {skip++; cst=0;}
        }

        cout << skip << '\n';

    }
}

