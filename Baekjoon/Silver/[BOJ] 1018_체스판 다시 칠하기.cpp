#include <iostream>
#include <algorithm>
using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;

    char chess[50][50];

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> chess[i][j];
        }
    }

    char temp[8][8];
    int res = 64;

    for(int i=0;i<=n-8;i++){
        for(int k=0;k<=m-8;k++){
            for(int j=i;j<i+8;j++){
                for(int s=k;s<8+k;s++){
                    temp[j-i][s-k] = chess[j][s];
                }
            }
            
            int wcnt = 0;
            int bcnt = 0;
            
            for(int a=0;a<8;a++){
                for(int b=0;b<8;b++){

                    if((a+b)%2 == 0){
                        if(temp[a][b] != 'W'){
                            wcnt++;
                        }
                        if(temp[a][b] != 'B'){
                            bcnt++;
                        }
                    }
                    else{
                        if(temp[a][b] != 'B'){
                            wcnt++;
                        }
                        if(temp[a][b] != 'W'){
                            bcnt++;
                        }
                    }
                }
            }

            res = min(res,min(wcnt,bcnt));


        }
    }

    cout << res << "\n";
    return 0;

}