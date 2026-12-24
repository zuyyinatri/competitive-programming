#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        sort(a.begin(), a.end(), greater<int>());

        long long x = 0, y = 0;
        for(int i = 0; i < n; i++){
            long long pow = 1;
            
            while(a[i]--)
                pow *= 2;

            if(x < y)
                x += pow;
            else
                y += pow;
        }

        long long res = x * y;
        cout << res << "\n";
    }
    return 0;
}