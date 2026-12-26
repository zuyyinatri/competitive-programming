#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        int sum = 0;
        for(auto &x : a){
            cin >> x;
            sum += x;
        }

        if(sum == n)
            cout << -1 << "\n";
        else if(sum == n - 2 + a[0] + a[n-1])
            cout << a[0] + a[n-1] - 1 << "\n";
        else
            cout << sum - 1 << "\n";
    }
    return 0;
}