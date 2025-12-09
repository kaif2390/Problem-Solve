#include <bits/stdc++.h>
using namespace std;


bool cmp(pair<string, int> a, pair<string, int> b) {
    if (a.first != b.first) {
        return a.first < b.first; 
    }
    return a.second > b.second; 
}

int main() {
    vector<pair<string, int>> v;
    int n;
    cin >> n;

   
    for (int i = 0; i < n; i++) {
        string name;
        int roll;
        cin >> name >> roll;
        v.push_back({name, roll});
    }

   
    sort(v.begin(), v.end(), cmp);

   
    for (auto it = v.begin();it != v.end(); it++) {
        cout << it->first << " " << it->second << endl;
    }
 return 0;
}