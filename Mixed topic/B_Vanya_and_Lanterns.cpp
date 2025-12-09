#include <bits/stdc++.h>
using namespace std;

int main() {
    long long int s, l;
    cin >> s >> l;

    vector<long long int> v(s);
    for(int i = 0; i < s; i++) cin >> v[i];

    sort(v.begin(), v.end());

    long long int maximum = 0;
    for(int i = 0; i < s - 1; i++)
        maximum = max(maximum, v[i+1]-v[i]);

    double d = maximum / 2.0;
    double start = v[0] * 1.0;     
    double end = l - v[s-1] * 1.0;  

    double result = max(d, max(start, end));

    cout << fixed << setprecision(10) << result << endl;
    return 0;
}
