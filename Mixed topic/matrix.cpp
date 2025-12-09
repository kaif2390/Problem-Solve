#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long purngre = 0;
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<vector<int>> M(n, vector<int>(m));
        vector<long long> r(n, 0);
        vector<long long> c(m, 0);

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> M[i][j];
                r[i] ^= M[i][j];
                c[j] ^= M[i][j];
            }
        }

        long long initial_danger = 0;
        for (long long val : r) {
            initial_danger += val;
        }
        for (long long val : c) {
            initial_danger += val;
        }

        long long min_danger = initial_danger;

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                long long danger_without_ij = initial_danger - r[i] - c[j];
                long long best_new_ij_sum = r[i] ^ c[j];
                long long new_total_danger = danger_without_ij + best_new_ij_sum;
                min_danger = min(min_danger, new_total_danger);
            }
        }

        cout << min_danger << "\n";
    }

    return 0;
}