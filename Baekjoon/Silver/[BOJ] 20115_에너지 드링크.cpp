#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> en(n);
    for(int i=0;i<n;i++){
        cin >> en[i];
    }

    sort(en.begin(),en.end(),greater<long long>());

    double sum = en[0];
    for(int i=1;i<n;i++){
        sum += en[i]/2.0;
    }
    
    cout << sum;
    return 0;
}