#include <iostream>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a,b,c;
    cin >> a >> b >> c;

    int n;
    cin >> n;

    int sum = a+b+c;
    int rest = n%sum;

    if(rest == a || rest == b || rest == c){
        cout << 1;
    }
    else{
        cout << 0;
    }

    return 0;

}