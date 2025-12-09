#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore(); 
    
    while (t--) {
        string s;
        getline(cin, s);
        
        map<string, int>mp; 
        stringstream ss(s);
        string word;
        
        string max_Word;
        int highest = 0;
        
        while (ss >> word) {
            mp[word]++; 
            
            if (mp[word] > highest) {
                highest = mp[word];
                max_Word = word;
            }
        }
        
        cout << max_Word << " " << highest << endl;
    }
    
    return 0;
}