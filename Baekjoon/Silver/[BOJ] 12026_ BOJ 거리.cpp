#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<char> boj(n);
    for(int i=0;i<n;i++){
        cin >> boj[i];
    }

    vector<int> dp(n,1e9);

    dp[0] = 0;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if((boj[j] == 'B' && boj[i] == 'O') ||
               (boj[j] == 'O' && boj[i] == 'J') ||
               (boj[j] == 'J' && boj[i] == 'B')){

                dp[i] = min(dp[i],dp[j] + (j-i)*(j-i));

            }
        }
    }

    if(dp[n-1] == 1e9){
        cout << -1;
    }
    else{
        cout << dp[n-1];
    }
    
    return 0;
}