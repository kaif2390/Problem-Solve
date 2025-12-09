#include <bits/stdc++.h>
using namespace std;

vector<pair<long long, int>> adj_list[100005];
long long pathvis[100005];
int parent_track[100005];

void dijkstra(int src) {
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    pq.push({0, src});
    pathvis[src] = 0;

    while (!pq.empty()) {
        pair<long long, int> parent = pq.top();  // FIX: Use long long for distance
        pq.pop();
        long long parent_dis = parent.first;
        int parent_node = parent.second;

        for (auto child : adj_list[parent_node]) {
            long long child_dis = child.first;
            int child_node = child.second;
            if (parent_dis + child_dis < pathvis[child_node]) {
                pathvis[child_node] = parent_dis + child_dis;
                parent_track[child_node] = parent_node;
                pq.push({pathvis[child_node], child_node});
            }
        }
    }
}

int main() {
    int n, e;
    cin >> n >> e;

    while (e--) {
        int a, b;
        long long c;  // FIX: Use long long directly
        cin >> a >> b >> c;
        adj_list[a].push_back({c, b});
        adj_list[b].push_back({c, a});
    }

    for (int i = 1; i <= n; i++) {
        pathvis[i] = LLONG_MAX;
        parent_track[i] = -1;
    }

    dijkstra(1);

    if (pathvis[n] == LLONG_MAX) {  // FIX: Check against LLONG_MAX
        cout << "-1\n";
        return 0;
    }

    vector<int> path;
    int node = n;
    while (node != -1) {
        path.push_back(node);
        node = parent_track[node];
    }
    reverse(path.begin(), path.end());

    for (int x : path) {
        cout << x << " ";
    }
    cout << "\n";

    return 0;
}
