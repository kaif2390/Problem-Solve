#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;

        double PI = 3.14159265385120518; 

        for (int i = 0; i < N; ++i) {
            long long x, y;
            cin >> x >> y;
        }

        for (int i = 0; i < M; ++i) {
            long long x, y;
            cin >> x >> y;
        }

        long long k1 = M / 2;
        long long k2 = M - k1;

        cout << k1 * k2 << "\n";
    }
    return 0;
}