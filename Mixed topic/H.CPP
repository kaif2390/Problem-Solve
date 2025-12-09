#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        unordered_set<long long> S;   
        vector<tuple<long long, long long, long long>> rules;

        for (int i = 0; i < n; i++) {
            long long c;
            cin >> c;
            S.insert(c);
        }

        rules.reserve(m);
        for (int i = 0; i < m; i++) {
            long long x, y, z;
            cin >> x >> y >> z;
            rules.emplace_back(x, y, z);
        }

        bool changed = true;

        while (changed) {
            changed = false;

            for (auto &r : rules) {
                long long x, y, z;
                tie(x, y, z) = r;

                if (S.count(x) && S.count(y) && !S.count(z)) {
                    S.insert(z);
                    changed = true;
                }
            }
        }

        cout << S.size() << "\n";
    }

    return 0;
}