#include <bits/stdc++.h>
using namespace std;

int n;
class edge {
public:
    int a, b;
    long long c;
    edge(int a, int b, long long int c) {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

vector<edge> edge_list;
long long dis[100005];


bool cycle_detected() {
    for (auto x : edge_list) {
        int a = x.a;
        int b = x.b;
        long long int c = x.c;
        if (dis[a] != LLONG_MAX && dis[a] + c < dis[b]) {
            return true;
        }
    }
    return false;
}

int main() {
    long long int e;
    cin >> n >> e;
    

    while (e--) {
        int a, b;
        long long int c;
        cin >> a >> b >> c;
        edge_list.push_back(edge(a, b, c));
    }

    for (int i = 1; i <= n; i++) {
        dis[i] = LLONG_MAX;
    }

    int src;
    cin >> src;
    dis[src] = 0;

    
    for (int i = 1; i < n; i++) {
        for (auto x : edge_list) {
            int a = x.a;
            int b = x.b;
            long long int c = x.c;
            if (dis[a] != LLONG_MAX && dis[a] + c < dis[b]) {
                dis[b] = dis[a] + c;
            }
        }
    }

   
    if (cycle_detected()) {
        cout << "Negative Cycle Detected" << endl;
        return 0;
    }

    int t;
    cin >> t;
    while (t--) {
        int dista;
        cin >> dista;
        if (dis[dista] == LLONG_MAX) {
            cout << "Not Possible" << endl;
        } else {
            cout << dis[dista] << endl;
        }
    }

    return 0;
}
