#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n, q;
        cin >> n >> q;

        int a[n+1], b[n+1], sum[n+1];
        for(int i = 0; i < n; i++)
            cin >> a[i];

        for(int i = 0; i < n; i++)
            cin >> b[i];

        a[n] = 0;
        for(int i = n-1; i >= 0; i--)
            a[i] = max({a[i], a[i+1], b[i]});
        
        for(int i = 0; i < n; i++)
            sum[i] = sum[i-1] + a[i];
        
        while(q--){
            int l, r;
            cin >> l >> r;
            l--; r--;

            cout << sum[r] - sum[l-1] << " ";
        }
        cout << "\n";
    }
    return 0;
}