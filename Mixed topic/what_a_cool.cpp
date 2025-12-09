#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;
    while (t--){
        long long a, v, l, n;
        cin >> a >> v >> l >> n;

        if (a > n && v > n){
            cout << "YES\n";

        }
            
        else{
            cout << "NO\n";
        }
            
    }
    return 0;
}
