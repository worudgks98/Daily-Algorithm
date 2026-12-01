#include <iostream>
#include <vector>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    for(int i=1;i<=T;i++){
        int n;
        cin >> n;

        long long dp[65][10] = {};

        for(int i=0;i<10;i++){
            dp[1][i] = 1;
        }

        for(int i=2;i<=n;i++){
            for(int j=0;j<10;j++){

                for(int k=0;k<=j;k++){
                    dp[i][j] += dp[i-1][k];
                }
            }
        }

        long long res = 0;
        for(int i=0;i<10;i++){
            res += dp[n][i];
        }  
    
        cout << res << "\n";
    }
    return 0;
}