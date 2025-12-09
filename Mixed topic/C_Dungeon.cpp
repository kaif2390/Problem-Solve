#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while(T--) {
        int n, m;
        cin >> n >> m;

        vector<long long> swords(n);
        vector<long long> monsters(m);
        vector<long long> c(m);

        for(int i = 0; i < n; i++) cin >> swords[i];
        for(int i = 0; i < m; i++) cin >> monsters[i];
        for(int i = 0; i < m; i++) cin >> c[i];

        // Sort monsters by life
        vector<int> idx(m);
        iota(idx.begin(), idx.end(), 0); // 0..m-1
        sort(idx.begin(), idx.end(), [&](int i, int j){
            return monsters[i] < monsters[j];
        });

        // Use multiset for swords (allows duplicate swords)
        multiset<long long> ms(swords.begin(), swords.end());
        int kills = 0;

        for(int i = 0; i < m; i++) {
            int j = idx[i];
            long long life = monsters[j];
            long long new_sword = c[j];

            auto it = ms.lower_bound(life);
            if(it != ms.end()) {
                long long sword = *it;
                ms.erase(it);
                kills++;

                if(new_sword > 0) {
                    ms.insert(max(sword, new_sword));
                }
            }
        }

        cout << kills << "\n";
    }

    return 0;
}