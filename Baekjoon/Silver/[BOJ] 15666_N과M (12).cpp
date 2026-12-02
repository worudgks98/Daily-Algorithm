#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int n,m;
vector<int> arr;
vector<int> res;

void dfs(int depth,int start){

    if(depth == m){
        for(int i=0;i<m;i++){
            cout << res[i] << " ";
        }
        cout << "\n";
        return;
    }

    int prev = 0;

    for(int i=start;i<n;i++){
        if(prev == arr[i]){
            continue;
        }
        
        prev = arr[i];

        res.push_back(arr[i]);

        dfs(depth+1,i);

        res.pop_back();
    }
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for(int i=0;i<n;i++){
        int num;
        cin >> num;
        arr.push_back(num);
    }

    sort(arr.begin(),arr.end());

    dfs(0,0);

    return 0;
}