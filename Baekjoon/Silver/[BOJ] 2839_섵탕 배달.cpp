#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> dp(n+1,1e9);
    dp[0] = 0;

    for(int i=1;i<=n;i++){
        
        if(i>=3) dp[i] = min(dp[i],dp[i-3]+1);
        if(i>=5) dp[i] = min(dp[i],dp[i-5]+1);
    }

    if(dp[n] == 1e9) cout << -1 << "\n";
    else cout << dp[n] << "\n";

    return 0;

}