#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n+1);
    for(int i=1;i<=n;i++){
        cin >> arr[i];
    }

    int dp[1001];
    
    for(int i=1;i<=n;i++){
        dp[i] = 1;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            if(arr[j] < arr[i]){
                dp[i] = max(dp[i],dp[j] + 1);
            }
        }
    }

    int res = 0;
    for(int i=1;i<=n;i++){
        res = max(res , dp[i]);
    }

    cout << res;

    return 0;

}