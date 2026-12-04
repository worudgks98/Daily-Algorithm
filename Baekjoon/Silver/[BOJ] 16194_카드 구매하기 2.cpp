#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> price(n);
    for(int i=0;i<n;i++){
        cin >> price[i];
    }

    int dp[1001];
    dp[0] = 0;
    dp[1] = price[0];

    for(int i=2;i<=n;i++){
        dp[i] = price[i-1];
        for(int j=1;j<i;j++){
            dp[i] = min(dp[i],dp[i-j]+price[j-1]);
        }
    }

    cout << dp[n];

    return 0;
}