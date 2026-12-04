#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;

    vector<int> A(n);
    for(int i=0;i<n;i++){
        cin >> A[i];
    }

    sort(A.begin(),A.end());

    for(int i=0;i<m;i++){
        int num;
        cin >> num;
        
        int left = 0;
        int right = n-1;
        int res = -1;

        while(left <= right){
            int mid = (left+right)/2;

            if(A[mid] == num){
                res = mid;
                right = mid - 1;
            }
            else if(A[mid] > num){
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }

        cout << res << "\n";
    }
    return 0;
}
