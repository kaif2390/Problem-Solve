#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i = 0; i < n; i++) cin >> v[i];

        int target;
        cin >> target;

        int mn = *min_element(v.begin(), v.end());
        int mx = *max_element(v.begin(), v.end());

        if(target >= mn && target <= mx)
            cout << "YES\n";
        else
            cout <<"NO\n";
    }
}