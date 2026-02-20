#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "How many matrices are there?: ";
    cin >> n;

    int dim[n+1];   // dimensions
    cout << "Matrix Dimensions: ";
    for(int i = 0; i <= n; i++) {
        cin >> dim[i];
    }

    // DP table for costs
    int cost[n][n];
    // S-table for split points
    int s[n][n];

    // Initialize diagonal
    for(int i = 0; i < n; i++) {
        cost[i][i] = 0;
        s[i][i] = 0;
    }

    // Fill the DP table and S-table
    for(int len = 2; len <= n; len++) {       // Matrix chain length
        for(int i = 0; i <= n - len; i++) {   // Start index
            int j = i + len - 1;              // End index
            cost[i][j] = 999999;

            for(int k = i; k < j; k++) {      // Where to split
                // Cost calculation
                int current_cost = cost[i][k] + cost[k+1][j] +
                                  dim[i] * dim[k+1] * dim[j+1];

                // Update minimum cost and record split point
                if(current_cost < cost[i][j]) {
                    cost[i][j] = current_cost;
                    s[i][j] = k;  // Record the optimal split point
                }
            }
        }
    }

    // Print the S-table
    cout << "\nS-Table:" << endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(j <= i) {
                cout << "-\t";
            } else {
                cout << s[i][j] << "\t";
            }
        }
        cout << endl;
    }

    cout << "Minimum multiplications needed: " << cost[0][n-1] << endl;

    return 0;
}
