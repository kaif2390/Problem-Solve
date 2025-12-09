#include <bits/stdc++.h>
using namespace std;

int main() {
    int X = 0;  
    int n;
    cin >> n;   

    while (n--) {
        string inp;
        cin >> inp;  

        if (inp == "++X" || inp == "X++") {
            X += 1;  
        } else {
            X -= 1;  
        }
    }

    cout << X << endl; 
    return 0;
}
