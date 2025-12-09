#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxSum(int i, int j, int N, int M, const vector<vector<int>>& A) {
  
    if (i == N - 1 && j == M - 1) {
        return A[i][j];
    }
    
    int down = -1, right = -1;
    
    
    if (i + 1 < N) {
        down = maxSum(i + 1, j, N, M, A);
    }
    
    
    if (j + 1 < M) {
        right = maxSum(i, j + 1, N, M, A);
    }
    
    
    return A[i][j] + max(down, right);
}

int main() {
    int N, M;
    cin >> N >> M;
    
    vector<vector<int>> A(N, vector<int>(M));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> A[i][j];
        }
    }
    
  
    cout << maxSum(0, 0, N, M, A) << endl;
    
    return 0;
}
