#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj_list;  
bool visitor_check[100005];    
int level_track[100005];       
int parent_track[100005];      

void BFS(int source) {
    queue<int> q;
    q.push(source);
    visitor_check[source] = true;
    level_track[source] = 0;

    while (!q.empty()) {
        int parent = q.front();
        q.pop();

        for (int child : adj_list[parent]) {
            if (!visitor_check[child]) {
                q.push(child);
                visitor_check[child] = true;
                level_track[child] = level_track[parent] + 1;
                parent_track[child] = parent;
            }
        }
    }
}

int main() {
    int n, e;
    cin >> n >> e;

   
    adj_list.resize(n + 1);

    memset(visitor_check, 0, sizeof(visitor_check));  
    memset(level_track, -1, sizeof(level_track));     
    memset(parent_track, -1, sizeof(parent_track));   

    
    for (int i = 0; i < e; i++) {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    int source_Node = 1, target = n;  
    BFS(source_Node);

    
    if (level_track[target] == -1) {
        cout << "IMPOSSIBLE" << endl;
        return 0;
    }

    
    vector<int> path;
    int node = target;
    while (node != -1) {
        path.push_back(node);
        node = parent_track[node];
    }
    reverse(path.begin(), path.end());

    
    cout << path.size() << endl;
    for (int x : path) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
