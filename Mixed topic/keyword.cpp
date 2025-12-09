#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    cin.ignore(); 

    while (N--) {
        string s;
        getline(cin, s);

        string t; 
        for (size_t i = 0; i < s.size(); i++) {
            if (i+1 < s.size() && s[i] == '\\' && s[i+1] == '0') {
                t.push_back('\0'); 
                i++; 
            } else {
                t.push_back(s[i]);
            }
        }

        t.push_back('\0');

        int sizeof_val = t.size();
        int strlen_val = 0;
        while (t[strlen_val] != '\0') strlen_val++;

        cout << sizeof_val << " " << strlen_val << "\n";
    }
    return 0;
}
