#include <iostream>
#include <algorithm>
using namespace std;

int arr[50001];
int sum[50001];
int dp[4][50001];

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> arr[i];
        sum[i] = sum[i-1] + arr[i];
    }

    int lim;
    cin >> lim;

    for(int i=1;i<=3;i++){
        for(int j=i*lim;j<=n;j++){
            dp[i][j] = max(dp[i][j-1],
                            dp[i-1][j-lim] + sum[j] - sum[j-lim]);
        }
    }

    cout << dp[3][n];
    return 0;

    
}