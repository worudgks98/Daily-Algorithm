#include <iostream>
#include <vector>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;

    int know;
    cin >> know;

    bool truth[51] = {false};
    vector<int> party[51];

    for(int i=0;i<know;i++){
        int num;
        cin >> num;

        truth[num] = true;
    }

    for(int i=0;i<m;i++){
        int cnt;
        cin >> cnt;

        for(int j=0;j<cnt;j++){
            int num;
            cin >> num;

            party[i].push_back(num);
        }
    }

    bool change = true;

    while(change){

        change = false;

        for(int i=0;i<m;i++){

            bool flag = false;

            for(int j=0;j<party[i].size();j++){

                if(truth[party[i][j]]){
                    flag = true;
                    break;
                }
            }

            if(flag){

                for(int j=0;j<party[i].size();j++){

                    if(!truth[party[i][j]]){
                        truth[party[i][j]] = true;
                        change = true;
                    }
                }
            }
        }
    }

    int res = 0;

    for(int i=0;i<m;i++){

        bool flag = false;

        for(int j=0;j<party[i].size();j++){

            if(truth[party[i][j]]){
                flag = true;
                break;
            }
        }

        if(!flag){
            res++;
        }
    }

    cout << res << "\n";

    return 0;
}