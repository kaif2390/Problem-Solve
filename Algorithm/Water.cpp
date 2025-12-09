#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        long long array[n];
        for (int i = 0; i < n; i++) {
            cin >> array[i];
        }

        int max1_idx = -1, max2_idx = -1;
        long long max1 = LLONG_MIN, max2 = LLONG_MIN;
        for (int i = 0; i < n; i++) {
            if (array[i] > max1) {
                max2 = max1;  
                max1 = array[i]; 
            }
            else if (array[i] > max2) {
                max2 = array[i]; 
            }
        }
        for(int i=0;i<n;i++)
        {
            if(array[i] == max2)
            {
                cout << i << " " ;
            }
            if(array[i]== max1) 
            {
                cout << i << " ";
            }
        }
        cout << endl;
      

       
    }
    return 0;
}
